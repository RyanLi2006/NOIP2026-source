#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,p,a[5005],cf[2500005],m[500005],bf[2500005];
const ll MOD=1e9+7;
void dfs(ll d,ll s){
	m[s]=1;
	if(d>6) return;	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				ll p=s;
				for(int l=j;l<=k;l++){
					p=p-p/bf[l-1]%n*bf[l-1]+bf[l-1]*i;
				}
				dfs(d+1,p);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll s=0,v=0,ans=0;
		cin>>n>>p;
		bf[0]=cf[0]=1;
		for(int i=0;i<=500000;i++) m[i]=0;
		for(int i=1;i<=n*n;i++) cf[i]=cf[i-1]*p%MOD,bf[i]=bf[i-1]*n%MOD;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			v=v*n+a[i];
		}
		dfs(0,v);
		for(int i=0;i<=500000;i++){
			if(n==1&&m[i]) ans+=ans+cf[m[i]];
			else if(m[i]){
				int g=i,num=0;
				while(g){
					num=num+g%n;
					g/=n;
				}
				ans=ans+cf[num];
				ans%=MOD;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
