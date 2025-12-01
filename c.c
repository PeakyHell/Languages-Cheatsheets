// C Cheatsheet


// =============
// Hello, World!
// =============

#include <stdio.h>

int main(int argc, char** argv) {
	printf("Hello, World!\n");
	return 0;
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
	printf("Bigger than 10!\n");
}
else if (number < -10) {
	printf("Smaller than -10\n");
}
else {
	printf("Between -10 and 10\n");
}


// =====
// Loops
// =====

for (int i = 0; i < 10; i++) {
	printf("%d\n", i);
}

int i = 0
while (i < 10) {
	printf("%d\n", i);
	i += 1
}