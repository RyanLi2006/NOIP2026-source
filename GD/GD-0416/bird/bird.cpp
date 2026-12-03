#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int id,T,a[5005],p,n,ans;
int f[10][10][10][10][10][10];
int ksm(int x,int p){
	int res=1,b=x,t=p;
	while(p){
		res=res*b%mod;
		b=b*b%mod;
		p>>=1;
	}
	return res;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>p;
		int sum=0;
		ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++) sum+=a[i];
			ans=(ans+ksm(p,sum))%mod;
		}
		cout<<ksm(p,n+1)<<"\n";
	}
}

