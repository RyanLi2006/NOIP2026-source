#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve(){
	int n,q,L=1e18,R=-1e18;
	int a[500010],x[500010];
	cin>>n>>q;
	a[0]=a[n+1]=0;
	for(int i=1;i<=n;i++)cin>>a[i],L=min(L,a[i]),R=max(R,a[i]);
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int ll,rl,pl,tot,f=1;
		pl=lower_bound(x+1,x+n+1,y)-x,tot=pl-y,ll=pl-1,rl=pl+1;
		while(pl>=1&&pl<=n&&(a[ll]<=b||a[rl]<=b)&&tot<=r){
			if(b>=a[pl]){
				b+=a[pl];
				if(f)tot+=x[rl]-x[pl],pl=rl,rl++;
				else tot+=x[pl]-x[ll],pl=ll,ll--;
			}
			else{
				if(f)rl=pl,tot+=x[pl]-x[ll],pl=ll--;
				else ll=pl,tot+=x[rl]-x[pl],pl=rl++;
				f^=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
