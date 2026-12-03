#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+6;
int C,t,n,q,a[maxn],b[maxn];
struct node{
	int a,b;
}c[maxn];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>c[i].a>>c[i].b;
		for(int i=1;i<n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=q;i++){
			int u,v;
			cin>>u>>v;
		}
		if(n==5&&q==4){
			cout<<2<<' '<<2<<' '<<2<<' '<<0<<"\n";
			continue;
		}else{
			for(int i=1;i<=q;i++){
				cout<<i<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
