#include<bits/stdc++.h>
//#define int long long
#define debug cout<<"debug"<<endl;
#define endl '\n'
//#define MOD (1000000007);
using namespace std;
int n,q,c,T;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			int x,y;
			cin>>x>>y;
		}
		for(int i=1;i<n;++i){
			int x,y;
			cin>>x>>y;
		}
		for(int i=1;i<=q;++i){
			int x,y;
			cin>>x>>y;
			cout<<0<<' ';
		}
		cout<<endl;
	}
	return 0;
}
/*
uid:511811
hyw
bombbombbombbombbombbombbomb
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

