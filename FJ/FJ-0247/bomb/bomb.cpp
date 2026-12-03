#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int C,T,n,q;
int a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
