#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=5e5+5;
int test,n,q,a[MAX],x[MAX];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		vector<bool>vis(n+1,false);
		int b,pos,r,s=0,fx=1;
		cin>>b>>pos>>r;
		int u=upper_bound(x+1,x+1+n,pos)-x;
		for(int i=u,j=0;1<=i&&i<=n&&j<=(n<<1);i+=fx,j++){
			if(vis[i])continue;
			if(s+llabs(x[i]-pos)<=r){
				s+=llabs(x[i]-pos);
				pos=x[i];
				if(b>=a[i]){
					b+=a[i];
					vis[i]=true;
				}else fx=-fx;
			}else break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
#undef int
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>test>>T;
	while(T--)solve();
	return 0;
}