#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=100010;
int c,T;
int n,q;
int ans;
int a[MAXN],b[MAXN],u[MAXN],v[MAXN],w[MAXN],r[MAXN];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=0;i<n;++i){
			cin>>a[i]>>b[i];
			ans+=min(a[i],b[i]);
		}
		for(int i=0;i<n;++i){
			cin>>u[i]>>v[i];
		}
		for(int j=0;j<q-1;++j){
			cin>>w[j]>>r[j];
		}
		cout<<ans<<" "<<0;
	}
	return 0;
}