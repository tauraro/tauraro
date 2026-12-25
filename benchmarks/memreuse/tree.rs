use std::time::Instant;
struct Tree { left: Option<Box<Tree>>, right: Option<Box<Tree>> }
fn build(d: i64) -> Box<Tree> {
    let mut t = Box::new(Tree { left: None, right: None });
    if d > 0 { t.left = Some(build(d - 1)); t.right = Some(build(d - 1)); }
    t
}
fn check(t: &Tree) -> i64 {
    let mut n = 1;
    if let Some(l) = &t.left { n += check(l); }
    if let Some(r) = &t.right { n += check(r); }
    n
}
fn main() {
    let t0 = Instant::now();
    let mut total = 0;
    for _ in 0..40 { let t = build(16); total += check(&t); }
    println!("{}", total);
    println!("TIME_MS:{}", t0.elapsed().as_millis());
}
