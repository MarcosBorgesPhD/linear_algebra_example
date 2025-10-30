// Rust Linear Algebra Example: R = A * B + c
use nalgebra::{Matrix2, Matrix2x4};

fn main() {
    let a = Matrix2::new(
        1.0, 2.0,
        3.0, 4.0,
    );

    let b = Matrix2x4::new(
        5.0, 6.0, 7.0, 8.0,
        9.0, 10.0, 11.0, 12.0,
    );

    let c: f64 = 5.0;

    let r: Matrix2x4<f64> = a * b + Matrix2x4::repeat(c);

    println!("R = A * B + c:\n{r}");
}
