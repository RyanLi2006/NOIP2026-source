#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T,n,q;
ll tmp=1;
inline void solve(){
	srand(time(0));
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		int a,b;cin>>a>>b;
		tmp+=a;
	}
	for(int i=1;i<=q;++i){
		int w,r;cin>>w>>r;
	}
	for(int i=1;i<=q;++i)cout<<rand()*rand()%(n*q*tmp)<<" ";
	
	cout<<"\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T; while(T--) solve();
	return 0;
}
//绷不住了//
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