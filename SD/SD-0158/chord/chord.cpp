#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=2e5+10;
int c[N];
void split(int x)
{
	c[0]=0;
	int i;
	for(i=1;i<x/i;++i)
		if(x%i==0)
		c[++c[0]]=i,c[++c[0]]=x/i;
	if(i*i==x)c[++c[0]]=i;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d %d",&C,&T);
	while(T--)
	{
		int a,b;
		scanf("%d %d",&a,&b);
		if(a==b)cout<<a<<"\n";
		else
		{
			int d=abs(a-b);
			LL ans=9e18;
			split(d);
			for(int i=1;i<=c[0];++i)
			{
				int k=c[i];
				LL x=(a+k-1)/k*k,y=(b+k-1)/k*k;
				ans=min(ans,x/k*y); 
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
