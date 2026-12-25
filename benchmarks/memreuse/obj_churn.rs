use std::time::Instant;
struct Point { x: i64, y: i64 }
#[inline(never)] fn mk(x: i64, y: i64) -> Box<Point> { Box::new(Point { x, y }) }
fn main() {
    let t = Instant::now();
    let mut total: i64 = 0;
    let mut i: i64 = 0;
    while i < 30_000_000 {
        let p = std::hint::black_box(mk(i, i + 1));
        total += p.x + p.y;
        i += 1;
    }
    println!("{}", total);
    println!("TIME_MS:{}", t.elapsed().as_millis());
}
