#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5009;
const int mod=1e9+7;
const int mod2=20090129;
int cid,T;
int n;
int a[maxn];
int b[maxn];
int gt1()
{
	const int base=128;
	int res=0;
	for(int i=1;i<=n;i++) res=(res*base%mod+b[i])%mod;
	return res;
}
int gt2()
{
	const int base=256;
	int res=0;
	for(int i=1;i<=n;i++) res=(res*base+b[i])%mod;
	return res;
}
map<int,bool> tong1,tong2;
int p;
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return res;
}
int ca()
{
	int res=0;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	return qpow(p,sum);
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) b[i]=a[i];
	int ans=0;
	int r1=gt1();int r2=gt2();
	tong1[r1]=tong2[r2]=1;
	ans=ca();
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int i=l;i<=r;i++)
			{
				for(int p=l;p<=r;p++) b[p]=i;
				int r1=gt1();int r2=gt2();
				if(tong1[r1]&&tong2[r2]) continue;
				//if(n==3) {for(int j=1;j<=n;j++) cout<<b[j]<<' ';cout<<'\n';}
				tong1[r1]=tong2[r2]=1;
				ans=(ans+ca())%mod;
			}
		}
	}
	tong1.clear();tong2.clear();
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--) solve();
	return 0;
}