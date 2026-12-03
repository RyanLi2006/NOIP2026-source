#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,T;
int n,q;
vector<int>child[N];
int a[N],b[N];
void solve1(int w,int r){
	
}
void solve2(int w,int r){
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) child[i].clear();
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			int x,y;
			cin>>x>>y;
			child[x].push_back(y);
			child[y].push_back(x);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(c<=2) solve1(w,r);
			else if(c==15||c==16) solve2(w,r);
		}
	}
}

