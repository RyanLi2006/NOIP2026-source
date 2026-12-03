#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,T;
int n,p,a[N],b[N];
int ans;
void read(int &s)
{
	s=0;char c=getchar();int f=1;
	for(;c<48||c>57;c=getchar()) (c=='-')&&(f=-1);
	for(;c>47&&c<58;c=getchar()) s=(s<<1)+(s<<3)+(c^48);
	s*=f;
}
int quick_pow(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=1ll*ans*a%mod;
		b>>=1;
		a=1ll*a*a%mod;
	}
	return ans;
}
bool check()
{
//	if(b[1]==0&&b[2]==1) cout<<"qwqweew";
	for(int i=1;i<=n;i++)
	{
	 	bool fl=0;
	 	for(int j=i+1;j<=n;j++)
	 	{
	 		if(!b[j]||b[j]<b[i]) fl=1;
	 		if(b[j]==i&&fl) return 0;
		}
	}
	return 1;
}
int getsum()
{
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		if(b[i]) sum=(sum+quick_pow(p,b[i]))%mod;
		else sum=(sum+quick_pow(p,a[i]))%mod;
	}
	return sum;
}
void dfs(int k)
{
	if(k>n)
	{
		if(check()) ans=(ans+getsum())%mod;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==a[k]) continue;
		b[k]=i;
		dfs(k+1);
	}
}
void solve1()
{
	dfs(1);
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c);read(T);
	for(;T;T--)
	{
		ans=0;
		read(n);read(p);
		for(int i=1;i<=n;i++) read(a[i]);
		if(n<=6) solve1();
	}
	return 0;
}