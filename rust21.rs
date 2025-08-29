fn sum_slice(nums: &[i32]) -> i32 {
    nums.iter().sum()
}

fn main() {
    let v = vec![1,2,3,4,5];     // heap allocation managed by Vec owner
    let s = sum_slice(&v);        // borrow as an immutable slice
    println!("sum = {}", s);
} // v goes out of scope, memory freed deterministically
