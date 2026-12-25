use std::time::Instant;
struct Node { v: i64, next: Option<Box<Node>> }
fn build_from(i: i64, n: i64) -> Box<Node> {
    Box::new(Node { v: i, next: if i + 1 < n { Some(build_from(i + 1, n)) } else { None } })
}
fn main() {
    let t0 = Instant::now();
    let mut total = 0;
    for _ in 0..300 { let h = build_from(0, 10000); total += std::hint::black_box(&h).v; }
    println!("{}", total);
    println!("TIME_MS:{}", t0.elapsed().as_millis());
}
