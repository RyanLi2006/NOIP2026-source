#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,v[500005],u[500005],w[500005],r[500005],a[500005],b[500005];
void solve(){
	cin>>n>>p;
	int maxx=-1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		maxx=max(a[i],maxx);
	}
	for(int i=1;i<=p-1;i++){
		cout<<maxx<<" ";
	}
	cout<<0;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<endl;
	}
	return 0;
} 
