#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,t;
int n,q;
int a[N];
int b[N];
int ans;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			ans+=a[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			cout<<ans<<" ";
		}
		ans=0;
	}
	return 0;
}
