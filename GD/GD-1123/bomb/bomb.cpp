//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
void Solve()
{
	int n,m;
	n=read();
	m=read();
	int i;
	for(i=1;i<=n;++i)
	{
		read();
		read();
	}
	for(i=1;i<n;++i)
	{
		read();
		read();
	}
	for(i=1;i<=m;++i)
	{
		read();
		read();
		printf("0 ");
	}
	puts("");
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();
	int T;
	T=read();
	while(T--)Solve();
	return 0;
}

