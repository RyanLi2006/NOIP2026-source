#include<bits/stdc++.h>
#define endl '\n'
typedef long long Int;
using namespace std;
const int N=300010;
int c,T;
int n,q;
int a[N],b[N];
int pre[N],suf[N];
void sol(){
	cin>>n>>q;
	int ans=1e9;
	for(int i=1;i<=n;i++) cin>>a[i],ans=min(ans,a[i]);
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int i=1,u,v;i<n;i++) cin>>u>>v;
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<ans<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	cin>>c>>T;
	while(T--) sol();
	return 0;
}
//rinbow
//id 1077711 1348272
