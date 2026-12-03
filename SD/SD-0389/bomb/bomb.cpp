#include <bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N=2e5+5;

int n,q;
int a[N],b[N];
vector<int> e[N];
namespace Sub1{
	
	
	
	inline void solve(){
		for(int i=1;i<=q;i++){
			
			for(int S=0;S<(1<<n);S++){
				
			}
		}
	}
}
namespace Sub2{
	inline void solve(){
		
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v),e[v].push_back(u);
		}
		for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
		if(c<=2) Sub1::solve();
		else if(c==15||c==16) Sub2::solve();
	}
	return 0;
}
/*
树上每个点对应 a,b
q 次询问，
1. 每次移动 w 步，拆除路上的炸弹，可传送 r 
2. 引爆，相连至多一颗未引爆的可被引爆
每颗被引爆时的威力是基础值+最大两颗，不超上限 
每次求最大威力最小 

1,2
15,16
17,18
*/
