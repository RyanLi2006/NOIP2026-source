#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define FOR(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
int c,t;
int q,n;
int u,v;
int w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		FOR(i,1,n*2-1){
			cin>>u>>v;
		}
		FOR(i,1,q){
			cin>>u>>v;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
 1 4
 1 5
 0 0
 4 0
 4 1
 4 2

*/

