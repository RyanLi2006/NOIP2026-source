#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q; 
int ca[200005],cb[200005];
struct node{
	int v,nxt;
}a[400005];
int head[200005],tot;
void add(int u,int v){
	a[++tot].v=v;
	a[tot].nxt=head[u];
	head[u]=tot;
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>ca[i]>>cb[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		sort(ca+1,ca+n+1,greater<int>());
		while(q--){
			int w,r;
			cin>>w>>r;
			if(r>=n)cout<<0<<" ";
			else cout<<ca[r+1]<<" ";
		}
		cout<<"\n";
		tot=0;
		for(int i=1;i<=n;i++)head[i]=0;
	}
	return 0;
}
