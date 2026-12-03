#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int n,q,w,r;
int a[N],b[N],sum[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+b[i];
		}
		while(q--){
			cin>>w>>r;
			cout<<sum[n-min(w+r,n)]<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
