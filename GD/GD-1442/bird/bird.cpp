#include<bits/stdc++.h>
#define ll long long
#define ri int
using namespace std;
const ll mod=1e9+7;
ll cc,t,n,ans,p,f[5005][5005],c[5005],s,x,a[5005],k;
ll fp(ll a,ll k)
{
	k%=mod-2;
	ll ans=1;
	while(k)
	{
		if(k&1) ans=ans*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>cc>>t;
	while(t--)
	{
		cin>>n>>p;
		f[0][1]=c[0]=1;
		for(ri i=1;i<=n;i++)
		{
			cin>>a[i];
			x=0; k=1;
			for(ri j=1;j<=n;j++)
			{
				x=(x+f[i-1][j])%mod;
				k=k*p%mod;
				f[i][j]=(f[i][j]+x*k)%mod;
				if(j<=i) c[i]=(c[i]+f[i][j])%mod;
				//cout<<i<<" "<<j<<" "<<f[i][j]<<"\n";
			}
		}
		if(cc==3)
		{
			cout<<c[n]<<"\n";
			continue;
		}
		f[0][0]=1; f[0][1]=0;
		for(ri i=1;i<=n;i++)
		{
			x=0;
			for(ri j=1;j<=i;j++)
			{
				x=(x+f[i-1][j]*c[j])%mod;
				f[i][j]=f[i-1][j-1];
			}
			for(ri j=i+1;j<=n;j++) f[i][j]=0;
			f[i][0]=(x+f[i-1][0])%mod;
			//cout<<i<<","<<0<<":"<<f[i][0]<<"\n";
		}
		ans=0;
		for(ri i=0;i<=n;i++) ans=(ans+f[n][i]*c[i])%mod;
		cout<<ans<<"\n";
	}
	
	return 0;
}
