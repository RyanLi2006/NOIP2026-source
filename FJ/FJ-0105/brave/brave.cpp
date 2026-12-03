#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll n,q,a[500005],x[500005],sum[500005],f[500005];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],f[i]=0;
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			f[i]=max(a[i]-sum[i-1],f[i-1]);
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(c==1||c==2||c>=4&&c<=6){
				ll zz=1;
				for(int i=1;i<=r;i++){
					y+=zz;
					if(b>=a[y]) b+=a[y],a[y]=0;
					else zz=-zz;
				}
				cout<<b;
			}
			else if(c>=15&&c<=17){
				ll an=lower_bound(x+1,x+n+1,y+r)-x;
				an=min(an,upper_bound(f+1,f+n+1,b)-x-1);
				cout<<sum[an];
			}
			cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
