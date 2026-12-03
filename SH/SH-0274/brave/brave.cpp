#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll n,q,a[500005],x[500005],s[500005];
ll b,y,r;
int dp[500005][2];
int main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		a[n+1]=a[0]=-1e18;
		x[n+1]=2e18;
		x[0]=-2e18;
		for(int i=1;i<=n;++i) cin>>a[i],s[i]=a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;++i) a[i]=s[i];
			int ri=lower_bound(x+1,x+n+1,y)-x;
			int li=ri-1;
			ll cost=0,to=1,cnt=0;
			while(cost<=r){
				if(b<a[li]&&b<a[ri]){break;}
				if(to==1){
					cost+=abs(y-x[ri]);
					y=x[ri];
					if(b>=a[ri]) b+=a[ri];
					else {to^=1;continue;
					}
					if(cost>r) b-=a[ri];
					a[ri]=0;
					ri++;
				}
				else{
					cost+=abs(y-x[li]);
					y=x[li];
					if(b>=a[li]) b+=a[li];
					else {to^=1;continue;
					}
					if(cost>r) b-=a[li];
					a[li]=0;
					li--;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
