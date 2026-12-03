#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
int C,T,n,Q;
int a[N],b[N];
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	} 
	sort(a+1,a+n+1);
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
	}
	for(int o=1,w,r;o<=Q;o++){
		cin>>w>>r;
		cout<<a[n-w]<<" ";
	}
	cout<<endl;
}
void init(){
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		init();
		solve();
	}
	return 0;
}
