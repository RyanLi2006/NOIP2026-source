#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
constexpr int N=5e5+10;
int c,T,a[N],x[N],vis[N];
int n,q,b,y,r;
inline void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--) {
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++) vis[i]=0;
		int ans=b,res=r,cur=y,flag=1;
		int pos=lower_bound(x+1,x+n+1,y)-x;
		int lm=pos-1,rm=pos;
		while(res&&pos&&pos<=n) {
			if(abs(x[pos]-cur)>res) {
				cout<<ans<<" ";
				break;
			}
			res-=abs(x[pos]-cur),cur=x[pos];
			if(ans>=a[pos]) {
				if(!vis[pos]) {
					ans+=a[pos];
					vis[pos]=1;
				}
			}
			else {
				if(flag) {
					rm=pos;
					if(ans<a[lm]) {
						cout<<ans<<" ";
						res=-1;
						break;
					}
				}
				else {
					lm=pos;
					if(ans<a[rm]) {
						cout<<ans<<" ";
						res=-1;
						break;
					}
				}
				flag^=1;
			}
			if(flag) pos++;
			else pos--;
		}
		if(res==0||pos<=0||pos>n) cout<<ans<<" ";
	}
	cout<<endl;
}

signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
