#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+100;
int c,t;
int n,q;
int a[N],b[N];
struct edge{
	int nxt,to;
}e[N];
int he[N],cnt;
void add(int u,int v){
	e[++cnt].nxt=he[u];
	he[u]=cnt;
	e[cnt].to=v;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
	}
	return 0;
}
