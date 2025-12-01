// Rust Cheatsheet


// =============
// Hello, World!
// =============

fn main() {
	println!("Hello, World!");
}


// =========
// Variables
// =========

let variable: i32 = 69;


// =========
// Functions
// =========

fn sum(a: i32, b: i32) -> i32 {
	a + b
}


// ============
// Conditionals
// ============

let number: i32 = 10
if number > 10 {
	println!("Bigger than 10!");
}
else if number < -10 {
	println!("Smaller than -10");
}
else {
	println!("Between -10 and 10");
}


// =====
// Loops
// =====

for i in 0..10 {
	println!("{}", i);
}

let mut i = 0;
while i < 10 {
	println!("{}", i);
	i += 1;
}