#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
typedef long long ll;

const int N=2e5+10;
int c,T,n,q,a[N],b[N],w,r,sumb[N];
vector<int> e[N];

void init(){
	for(int i=1;i<=n;i++) e[i].clear();
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		init();
		
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,u,v;i<=n-1;i++){
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		} 
		
		while(q--){
			cin>>w>>r;
			
			cout<<0<<" ";
		}
	}
	
	return 0;
}

