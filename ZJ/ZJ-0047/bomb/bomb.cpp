#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int C,T,n,q,a[N],ans;
vector<int> e[N];

inline void spA(){
	while(q--){
		int w,r;
		cin>>w>>r;
		
		cout<<ans<<'\n';
	}
	return;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		for(int i=1;i<=n;++i) e[i].clear();
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
			a[i]=min(a[i],b[i]);
		}
		for(int i=1;i<n;++i){
			int x,y;
			cin>>x>>y;
			e[x].push_back(y);
			e[y].push_back(x);
		}
		if(C==15||C==16){
			spA();
			continue;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
我不明白。
某些人能不能放点可做题。
啊啊啊啊啊啊。
*/