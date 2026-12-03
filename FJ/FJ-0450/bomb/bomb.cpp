#include<bits/stdc++.h>
using namespace std;

#define ll long long 
const int N=2e5+5;
int n,q;
int cnt;
int head[N];
int a[N],b[N];
struct edge{
	int to,nxt;
}e[N*2];

void add(int u,int v) {
	e[++cnt].to =v;
	e[cnt].nxt =head[u];
	head[u]=cnt;
	return ;
}

void findans(int w,int r) {
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) {
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}for(int i=1;i<=q;i++) {
			int w,r;
			cin>>w>>r;
			findans(w,r);
		}cout<<'\n';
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
