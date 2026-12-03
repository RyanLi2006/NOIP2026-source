#include <bits/stdc++.h>

using namespace std;

#define gc() getchar()
#define pc(x) putchar(x)

int read()
{
	int x=0,f=1;
	char c=gc();
	while(!isdigit(c)) {if(c=='-') {f=-1;}c=gc();}
	while(isdigit(c)) {x=x*10+c-'0';c=gc();}
	return x*f;
}

void write(int x)
{
	if(x<0) {pc('-');}
	if(x<10) {pc(x+'0');}
	else {write(x/10);pc(x%10+'0');}
	return ;
}

void print(int x)
{
	write(x);
	pc('\n');
	return ;
}

signed main()
{
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	
	
	return 0;
}

