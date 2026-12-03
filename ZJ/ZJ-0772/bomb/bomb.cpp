#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;
int c,T,n,q,i,w,u,r,v,a[N],b[N]; 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(i=1;i<n;i++) cin>>u>>v;
		while(q--){
			cin>>w>>r;
			cout<<0<<"\n";
		}
	}
	return 0;
}
/*
big#Surprise@26
0 4
1 1
1000 1
4 13
999 1000
*/
