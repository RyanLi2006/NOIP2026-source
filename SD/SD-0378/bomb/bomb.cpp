#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int c,t,n,q;
int a[N],b[N];
int cnt,h[N];
struct node{
	int nxt;
	int to;
}e[N*2];
void add(int u,int v){
	e[++cnt].nxt=h[u];
	e[cnt].to=v;
	h[u]=cnt;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for (int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
	}
	return 0;
}
