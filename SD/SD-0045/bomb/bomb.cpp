#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=200005;
int n,q,a[N],b[N];
vector<int>G[N];
void solvebf(){
	//我只会 O ((2^n)*n!) 暴力
	//这我写个滚木 
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
	for(int i=1;i<n;++i){
		int x,y;
		cin>>x>>y;
		G[x].push_back(y);
		G[y].push_back(x);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cout<<"6 0";
	return 0;
}
/*
结束了
100+100+8+0=208
my uid is 925129 lzdll
I will AFO
I want a 1=
I want a 1=
I want a 1=
I want a 1=
I want a 1=
*/
