#include <stdio.h>
#include <time.h>

unsigned ack(unsigned m, unsigned n)
{
	unsigned ans;
	if (!m)
		ans = n + 1;
	else if (!n)
		ans = ack(m - 1, 1);
	else
		ans = ack(m - 1, ack(m, n - 1));
	return ans;
}

int main()
{
	time_t start, end;
	unsigned i, j;

	for (i = 0; i < 6; i++) {
		for (j = 0; j < 6; j++) {
			start = time(0);
			printf("ack(%d, %d): %d in ", i, j, ack(i, j));
			end = time(0);
			printf("%.lfs\n", difftime(end, start));
		}
	}
	return 0;
}
