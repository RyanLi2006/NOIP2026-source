#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q;
struct node{
	long long a,b;
}bb[N];

vector<int> g[N];
int w,r;
int in[N],dep[N],dfz[N];

void dfs(int s,int fa){
	cout<<s<<'\n';
	dep[s]=dep[fa]+1;
	dfz[dep[s]]=s;
	for(auto v:g[s]){
		if(v==fa) continue;
		dfs(v,s);
	}
	return;	
}

int main(){
	freopen("bomb.out","w",stdout);
	freopen("bomb.in","r",stdin);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--){		
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=1;i<=n;i++){
			cin>>bb[i].a>>bb[i].b;
		}		
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			long long l=0,ans=1e18;
			for(int i=1,lt=0;i<=n-w;i++){
				l=max(l,(long long)min(bb[i].a+lt,bb[i].b));
				lt=min(bb[i].a+lt,bb[i].b);
			}
			ans=min(ans,l);
			l=0;
			for(int i=n-w,lt=0;i>=1;i--){
				l=max(l,min(bb[i].a+lt,bb[i].b));
				lt=min(bb[i].a+lt,bb[i].b);
			}
			ans=min(ans,l);
			l=0;
			for(int i=w+1,lt=0;i<=n;i++){
				l=max(l,min(bb[i].a+lt,bb[i].b));
				lt=min(bb[i].a+lt,bb[i].b);
			}
			ans=min(ans,l);
			l=0;
			for(int i=n,lt=0;i>=w+1;i--){
				l=max(l,min(bb[i].a+lt,bb[i].b));
				lt=min(bb[i].a+lt,bb[i].b);
			}
			ans=min(ans,l);
			cout<<ans<<' ';
		}
		cout<<'\n';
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
