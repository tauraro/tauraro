use std::time::Instant;
fn main() {
    let t0 = Instant::now();
    let mut total: i64 = 0;
    for i in 0..5_000_000i64 {
        let s = (i % 1000).to_string() + "-x";
        total += std::hint::black_box(s).len() as i64;
    }
    println!("{}", total);
    println!("TIME_MS:{}", t0.elapsed().as_millis());
}
