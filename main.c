#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 2, b = 3, c, m;

	m = (a += b, c = ++a + b++, b *= c);
	 
	// a = 2 + 3 = 5
	// c = 6 + 3 = 9
	// b = 4
	// b = 4 x 9 = 36
	// m = 36
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
	return 0;
}
