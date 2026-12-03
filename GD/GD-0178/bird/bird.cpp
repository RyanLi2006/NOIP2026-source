#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
#define int long long
int n,p;
vector<int> nw;
map<vector<int>,bool> ma;
void dfs() {
	if(ma.count(nw)) return;
	vector<int> tmp(nw);
	ma[tmp]=1;
	for(int k=1;k<=n;k++) {
		for(int i=k;i>=1;i--) {
			for(int j=i;j<=k;j++) nw[j]=k;
			for(int j=k;j<=n;j++) {
				nw[j]=k;
				dfs();
			} 
			nw=tmp;
		}
	}
}
int fst(int a,int b) {
	int rs=1;
	while(b) {
		if(b&1) rs=rs*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return rs;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	int c,T;
	cin>>c>>T;
	while(T--) {
		ma.clear();
		nw.clear();
		
		cin>>n>>p;
		nw.push_back(0);
		for(int i=1;i<=n;i++) {
			int x; cin>>x;
			nw.push_back(x);
		}
		dfs();
		
		int ans=0;
		for(auto u:ma) {
			int az=0;
			for(int j=1;j<=n;j++) az+=u.first[j];
			ans=(ans+fst(p,az))%mod;
		}
		
		cout<<ans<<'\n';
	}
	return 0;
} 
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
