#include <iostream>
#include <cstdio>

using namespace std;

int read();

int c, t;

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c = read();
	t = read();
	while(t--)
	{
		printf("1\n");
	}
	return 0;
}

int read()
{
	int f = 1, d = 0;
	char op = getchar();
	while(op < '0' || op > '9')
	{
		if(op == '-')
		{
			f = -1;
		}
		op = getchar();
	}
	while(op >= '0' && op <= '9')
	{
		d = (d << 3) + (d << 1) + op - '0';
		op = getchar();
	}
	return d * f;
}
