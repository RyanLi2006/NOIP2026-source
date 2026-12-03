#include<bits/stdc++.h>
using namespace std;//dead
typedef long long ll;
int a[1000005],x[1000005];
bool used[1000005];
ll pre[1000005],val[1000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T; cin>>c>>T;
	while(T--){
		int n,q; cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++) used[i]=0;
			ll b,y; ll r; cin>>b>>y>>r;
			if(r<=1000){
				int cur=y,dir=1;
				while(r--){
					if(dir==1) cur++;
					else cur--;
					int p=lower_bound(x+1,x+n+1,cur)-x;
					if(x[p]==cur&&!used[p]){
						if(a[p]>b) dir^=1;
						else b+=a[p],used[p]=1;
					}
				}
				cout<<b;
				if(q) cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
