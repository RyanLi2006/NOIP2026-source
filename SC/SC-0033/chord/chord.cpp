#include<bits/stdc++.h>
using namespace std;
#define int long long
char input[1<<20],*pf,*pe;
#define gc() (pf==pe&&(pe=(pf=input)+fread(input,1,1<<20,stdin),pf==pe)?EOF:*pf++)
int rdi()
{
	int n=0,k=1,c=gc();
	for(;!isdigit(c);c=gc())
		if(c=='-')
			k=-1;
	for(;isdigit(c);n=n*10+c-48,c=gc());
	return n*k;
}
const int N=35;
int s[N],sn[N],ids=0;
int a,b,d;
int ans;
void calc(int v)
{
	int k=(b-d-1)/v+1;
	ans=min(ans,(k*v+d)*k);
}
void dfs(int p,int num)
{
	if(p>ids)
	{
		calc(num);
		return;
	}
	for(int i=0;i<=sn[p];i++)
	{
		dfs(p+1,num);
		num*=s[p];
	}
}
void solve()
{
	a=rdi(),b=rdi();
	if(a>b)
		swap(a,b);
	d=b-a;
	if(d==0)
	{
		cout<<a<<'\n';
		return;
	}
	for(;ids;ids--)
		sn[ids]=0;
	int nd=d;
	for(int i=2;i*i<=d;i++)
	{
		if(nd%i==0)
		{
			s[++ids]=i;
			for(;nd%i==0;nd/=i)
				sn[ids]++;
		}
	}
	if(nd!=1)
	{
		s[++ids]=nd;
		sn[ids]=1;
	}
	ans=a*b;
	dfs(1,1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	int c=rdi(),t=rdi();
	int sc=c;
	swap(c,sc);
	for(int i=1;i<=t;i++)
		solve();
	return 0;
}
//lpy