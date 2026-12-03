#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
int c,t;
ll n,q;
struct bomb{
	ll a,b;
}m[200005];
vector<int> g[200005];
bool check(int x){
	int cnt=0;
	return cnt<=x;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;	
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>m[i].a>>m[i].b;
		for(int i=2;i<=n;++i) {
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		
		while(q--){
			int w,r;
			cin>>w>>r;
			ll li=1,ri=1e15,ans=0;
			while(li<=ri){
				int mid=(li+ri)>>1;
				if(check(mid)){
					ans=mid;
					ri=mid-1;
				}
				else li=mid+1;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
