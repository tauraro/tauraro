use std::time::Instant;
struct Item { a: i64, b: i64, c: i64 }
fn main() {
    let t0 = Instant::now();
    let mut total: i64 = 0;
    let mut xs: Vec<Box<Item>> = Vec::new();
    for _ in 0..20000 {
        for i in 0..1000 { xs.push(std::hint::black_box(Box::new(Item { a: i, b: 0, c: 0 }))); }
        while let Some(o) = xs.pop() { total += o.a + o.b + o.c; }
    }
    println!("{}", total);
    println!("TIME_MS:{}", t0.elapsed().as_millis());
}
