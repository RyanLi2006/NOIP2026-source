#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,v,inv;
const int mod=1e9+7;
int pw(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
inline void Add(int &x,int y){((x+=y)>=mod)?(x-=mod):0;}
int a[5005],p[25000005];
int f[5005],g[5005][2];
int h[5005];
inline int get(int l,int r)
{
	if(v==1)
		return r-l+1;
	else
		return (p[r-l+1]-1)*inv%mod*p[l]%mod;
}
void test()
{
	cin>>n>>v;
	inv=pw(v-1,mod-2);
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=0;i<=n;i++)
		f[i]=g[i][0]=g[i][1]=0;
	p[0]=1;
	for(int i=1;i<=n*n;i++)
		p[i]=p[i-1]*v%mod;
	g[0][0]=g[0][1]=0,f[0]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			int val=((g[j-1][0]+mod-f[j-1])*get(j,i)+(g[j-1][1]+mod-f[j-1]*get(1,j-1)%mod))%mod*p[j*(i-j)]%mod*f[i-j]%mod;
			Add(g[i][0],mod-val);
			Add(g[i][1],mod-val*get(j+1,i)%mod);
		}
		f[i]=g[i][0];
		// cout<<i<<" "<<f[i]<<" "<<g[i][0]<<" "<<g[i][1]<<"\n";
	}
	h[0]=1;
	for(int i=1;i<=n;i++)
	{
		h[i]=f[i];
		for(int j=1;j<=i;j++)
			if(!a[j])
				Add(h[i],h[j-1]*f[i-j]%mod*p[j*(i-j)]%mod);
	}
	cout<<h[n]<<"\n";
}
signed main()
{
	freopen("bird3.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)
		test();
}