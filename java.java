// Java Cheatsheet


// =============
// Hello, World!
// =============

public class Hello {
	public static void main(String[] args) {
		System.out.println("Hello, World!");
		return 0;
	}
}


// =========
// Variables
// =========

int variable = 69;


// =========
// Functions
// =========

int sum(int a, int b) {
	return a + b;
}


// ============
// Conditionals
// ============

int number = 10
if (number > 10) {
	System.out.println("Bigger than 10!");
}
else if (number < -10) {
	System.out.println("Smaller than -10");
}
else {
	System.out.println("Between -10 and 10");
}


// =====
// Loops
// =====

for (int i = 0; i < 10; i++) {
	System.out.println(i);
}

int i = 0
while (i < 10) {
	System.out.println(i);
	i += 1
}