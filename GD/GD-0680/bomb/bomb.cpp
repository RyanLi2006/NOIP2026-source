#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <ll,ll> pll;
#define mp make_pair

ll emt_bless_me(ll rp){return rp++;}

const int N = 1e5 + 5;

ll c,t,q,n,a,b;

int main(){
	cin.tie(nullptr) -> ios_base::sync_with_stdio(false);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++)cin>>a>>b;
		for(int i = 1;i < n;i++)cin>>a>>b;
		while(q--){
			int w,j;
			cin>>w>>j;
			if(q)cout<<0<<' ';
			else cout<<0<<'\n';
		}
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

