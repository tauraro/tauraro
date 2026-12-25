"""Per-program timeout shared by the fuzz drivers: run a command in its own process group and, when it
outlives `timeout` seconds, kill the whole group (tauraroc and the C compiler it spawned) and report
rc 124 / "TIMEOUT". A hang is then classified (CRASH) for that one program instead of stalling the job."""
import os, signal, subprocess

def run_timed(cmd, cwd, timeout, env=None, text=False):
    p = subprocess.Popen(cmd, cwd=cwd, env=env, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
                         start_new_session=True, text=text, errors="replace" if text else None)
    try:
        so, se = p.communicate(timeout=timeout)
        return p.returncode, so, se
    except subprocess.TimeoutExpired:
        try: os.killpg(p.pid, signal.SIGKILL)
        except OSError: pass
        try: p.communicate(timeout=10)
        except Exception: pass
        return 124, "" if text else b"", "TIMEOUT" if text else b"TIMEOUT"
