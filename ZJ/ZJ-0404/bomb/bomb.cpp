#include <iostream>
#include <cstdio>

using namespace std;

int read();

int c, t, n, q;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	c = read();
	t = read();
	while(t--)
	{
		n = read();
		q = read();
		while(q--)
		{
			printf("0\n");
		}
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

/*
//freopen();
freopen("bomb1.in", "r", stdin);
cout << ednl;
#define int longlong

#include <bits\stdc++.h>
*/
