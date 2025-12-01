# Python Cheatsheet


# =============
# Hello, World!
# =============

if __name__ == "__main__":
	print("Hello, World!\n")


# =========
# Variables
# =========

variable = 69


# =========
# Functions
# =========

def sum(a, b):
	return a + b


# ============
# Conditionals
# ============

number = 10
if (number > 10):
	print("Bigger than 10!")
else if (number < -10):
	print("Smaller than -10")
else:
	print("Between -10 and 10")


# =====
# Loops
# =====

for i in range(10):
	print(i)

i = 0
while (i < 10):
	print(i)
	i += 1