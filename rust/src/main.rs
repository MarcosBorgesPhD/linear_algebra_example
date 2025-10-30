// Rust Linear Algebra Example: R = A * B + c
use std::fmt;
use std::ops::{Add, Mul};

#[derive(Debug, Clone, Copy)]
struct Matrix<const R: usize, const C: usize> {
    data: [[f64; C]; R],
}

impl<const M: usize, const K: usize, const N: usize> Mul<Matrix<K, N>> for Matrix<M, K> {
    type Output = Matrix<M, N>;

    fn mul(self, rhs: Matrix<K, N>) -> Self::Output {
        let mut result = [[0.0; N]; M];
        for i in 0..M {
            for j in 0..N {
                result[i][j] = (0..K).map(
                    |k| self.data[i][k] * rhs.data[k][j]
                ).sum();
            }
        }
        Matrix { data: result }
    }
}

impl<const R: usize, const C: usize> Add<f64> for Matrix<R, C> {
    type Output = Matrix<R, C>;

    fn add(self, scalar: f64) -> Self::Output {
        let mut result = self.data;
        for i in 0..R {
            for j in 0..C {
                result[i][j] += scalar;
            }
        }
        Matrix { data: result }
    }
}

impl<const R: usize, const C: usize> fmt::Display for Matrix<R, C> {
    fn fmt(&self, f: &mut fmt::Formatter<'_>) -> fmt::Result {
        for row in &self.data {
            for val in row {
                write!(f, "{:<8.2}\t", val)?;
            }
            writeln!(f)?;
        }
        Ok(())
    }
}

fn main() {
    let a = Matrix {data: [[1.0, 2.0], [3.0, 4.0]],};

    let b = Matrix {
        data: [
            [5.0, 6.0, 7.0, 8.0],
            [9.0, 10.0, 11.0, 12.0],
        ],
    };

    let c = 5.0;

    let r = a * b + c;

    println!("R = A * B + c:\n{r}");
}
