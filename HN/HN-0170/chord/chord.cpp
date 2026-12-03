#include<bits/stdc++.h>
using namespace std;
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	c=read();
	t=read();
	while (t--)
	{
		int a,b;
		a=read();
		b=read();
		if (a==b)
		{
			cout<<a<<"\n";
		}
		if (a<b)
		{
			swap(a,b);
		}
		while (a%b)
		{
			a++;
			b++;
		}
		cout<<a<<"\n";
	}
}
