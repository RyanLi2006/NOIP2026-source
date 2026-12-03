#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int m=1000000007;
int c,t,n,p,a[5005];
ll f[5005][5005];
ll ksm(ll a,ll b){
	ll s=1;
	while(b){
		if(b&1)s=s*a%m;
		a=a*a%m,b>>=1;
	}
	return s;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(!a[1])f[1][0]=1;
		for(int j=1;j<=n;j++)f[1][j]=ksm(p,j);
		for(int r=1;r<=n;r++){
			for(int k=1;k<=n;k++){
				(f[r+1][a[r+1]]+=(f[r][k]*ksm(p,a[r+1])%m))%=m;
				for(int fk=k;fk<=n;fk++){
					if(fk==a[r+1])continue;
					(f[r+1][fk]+=(f[r][k]*ksm(p,fk)%m))%=m;
				}
			}
		}
		ll ans=0;
		for(int j=0;j<=n;j++)(ans+=f[n][j])%=m;
		for(int i=0;i<=n+1;i++)
			for(int l=0;l<=n+1;l++)f[i][l]=0; 
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++)a[i]=0;
	}
	return 0;
} 
