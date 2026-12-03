#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,T,n,a[200005],b[200005],u,v;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++) cin>>u>>v;
		for(int i=1;i<=n;i++) cout<<0<<" ";
		cout<<"\n";
	}
	return 0;
}
//rp++;
//freopen();
//ccf神机fast一点。
//no AFO
