int main(void) {
	unsigned long N = 45;
	unsigned long x1 = 1;
	unsigned long x2 = 2;
	
	unsigned long sumResult = x1 + x2;
	unsigned long n = 2;
	
	while (n != N) {
		unsigned long next = x1 + x2;
		sumResult = sumResult + next;
		x1 = x2;
		x2 = next;
		n = n + 1;
	}
	
}
