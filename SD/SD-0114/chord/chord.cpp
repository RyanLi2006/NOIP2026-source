#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=2e5+7;
ll check(ll x,ll y)
{
	if(y==0)
		return x;
	int p=x/y*y;
	if(p<x)
		p+=y;
	return p;
}
ll Gcd(ll x,ll y)
{
//	cerr<<x<<' '<<y<<'\n';
	if(y==0)
		return x;
	return Gcd(y,x%y);
}
int isprime(int x)
{
	if(x<=1)
		return 0;
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
			return 0;
	return 1;
}
int vis[maxn],prime[maxn],p[maxn],Cnt;
void Init(int n)
{
	vis[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(vis[i])
			continue;
		prime[++Cnt]=i;
		for(int j=i+i;j<=n;j+=i)
			vis[j]=1;
	}
	return ;
}
int P[maxn],A[maxn],cnt,tmp;
vector<int> vec;
void dfs(int x,int val)
{
	if(x==tmp)
	{
		A[++cnt]=val;
//		cerr<<val<<' ';
		return ;
	}
	int mul=1;
//	cerr<<x<<' '<<vec[x]<<'\n';
	for(int i=0;i<=P[x];i++)
	{
		dfs(x+1,val*mul);
		mul*=vec[x];
	}
	return ;
}
void getd(int x)
{
	cnt=tmp=0;
	vec.clear();
//	for(int i=1;i<=10;i++)
//		cerr<<prime[i]<<" \n"[i==10];
	for(int j=1;j<=Cnt && prime[j]<=x;j++)
		if(x%prime[j]==0)
		{
			int cnT=0;
			vec.push_back(prime[j]);
//			cerr<<prime[j]<<'\n';
			tmp++;
			while(x%prime[j]==0)
			{
				x/=prime[j];
				cnT++;
			}
			P[tmp-1]=cnT;
		}
	if(isprime(x))
	{
		vec.push_back(x);
		P[tmp]=1;
		tmp++;
	}
	dfs(0,1);
	return ;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Init(100000);
	int id,t;
	cin>>id>>t;
	while(t--)
	{
		ll x,y;
		cin>>x>>y;
		if(x>y)
			swap(x,y);
		ll d=y-x;
		if(x<=d)
		{
			getd(d);
			sort(A+1,A+cnt+1);
			int p=lower_bound(A+1,A+cnt+1,x)-A;
			ll xx=A[p],dd=xx-x;
			ll yy=y+dd;
//			cerr<<xx<<' '<<yy<<'\n';
			ll ans=1ll*xx*yy/Gcd(xx,yy);
			cout<<ans<<'\n';
			continue;
		}
//		cerr<<1<<'\n';
		ll xx=check(x,d);
		ll dd=xx-x,yy=y+dd;
		ll ans=1ll*xx*yy/Gcd(xx,yy);
		cout<<ans<<'\n';
	}
	return 0;
}

