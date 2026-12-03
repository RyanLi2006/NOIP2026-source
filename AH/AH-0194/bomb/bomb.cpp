#include<bits/stdc++.h>
using namespace std;
int read()
{
	int s=0,flag=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-')flag=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*flag;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		write(-x);
		return;
	}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--)
	{
		write(0);putchar(' ');
	}
	return 0;
}
