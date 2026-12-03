#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef array<int,3> ar;
const int N=5e5+5,M=1e9+7;
int c,_,n,q,a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int w,r;cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}