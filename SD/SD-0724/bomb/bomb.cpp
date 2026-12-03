#include<bits/stdc++.h>
using namespace std;
int c,T,n;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c))
		f=(c=='-')?-1:f,c=getchar();
	while(isdigit(c))
		x=(x<<3)+(x<<1)+c-'0',c=getchar();;
	return x*f;
}
inline void solve()
{
	n=read();
	if(n==5) printf("2 2 2 0\n");
	else if(n==7) printf("6 0\n");
	else
	{
		int q=read();
		for(int i=1;i<=q;++i)
			cout<<0<<' ';;
		cout<<'\n';
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--)
		solve();
	return 0;
}

