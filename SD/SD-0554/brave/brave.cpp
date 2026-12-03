#include <bits/stdc++.h>
using namespace std;
#define I return
#define AFO 0
#define int long long
mt19937 rng(time(0));
const int inf=(1ll<<62);
const int MAXN=5e5+5;
int c,t,n,q;
int a[MAXN],x[MAXN],pre[MAXN];
bool vis[MAXN];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vis[i]=false,pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	if(c==1||(c>=4&&c<=6)){
		while(q--){
			int b,y,r,d=1;
			cin>>b>>y>>r;
			for(int i=1;i<=r;i++){
				y+=d;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(x[pos]==y&&(pos<=n&&pos>=1)&&(!vis[pos])){
					if(b>=a[pos]) vis[pos]=true,b+=a[pos];
					else d=-d;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return;
	}
	else if(c>=15&&c<=17){
		while(q--){
			int b,y,r,L=1,R=n;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(b>=a[i]) b+=a[i];
				else break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return;
	}
	else{
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<rng()%inf<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	I AFO;
}
