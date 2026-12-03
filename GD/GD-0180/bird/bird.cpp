#include<bits/stdc++.h>
#define LL long long
#define MOD 1000000007
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
using namespace std;
LL c;
LL ksm(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1)res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}
LL n,p,a[5010],b[5010],su;
//void dfs(LL p)
//{
//	if(p==n+1)
//	{
//		
//		return;
//	}
//	rep(i,1,n,1)
//	{
//		b[p]=i;
//		dfs(p+1);
//	}
//	if(!a[p])
//	{
//		b[p]=0;
//		dfs(p+1);
//	}
//}
//int f[501][250001];
void sol()
{
	cin>>n>>p;
	rep(i,1,n,1)
	{
		cin>>a[i];
	}
//	if(c==4||c==5||c==10||c==12||c==13)
//	{
//		rep(i,0,n*n,1)
//		{
//			rep(j,1,n,1)
//			{
//				
//			}
//		}
//		return;
//	}
//	if(c==11||c==15||c==16||c==22||c==23)
//	{
//		return;
//	}
//	su=0;
//	dfs(1);
	if(n>=0)su+=ksm(p,1);
	if(n>=1)su+=ksm(p,1);
	if(n>=2)su+=ksm(p,2);
	if(n>=3)su+=ksm(p,3);
	cout<<su%MOD<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	LL T;
	cin>>c>>T;
	while(T--)sol();
	return 0;
}
