#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
int C,T,n,q;
int a[N],b[N];
int h[N],tot;
struct Node{
	int to,nxt;
}e[2*N];
void Add(int u,int v){
	tot++;
	e[tot].to=v,e[tot].nxt=h[u];
	h[u]=tot;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		tot=0;
		int mx=0;
		for(int i=1;i<=n;i++) h[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			mx=max(mx,b[i]);
		} 
		for(int i=1;i<=n;i++){
			int u,v;
			cin>>u>>v;
			Add(u,v),Add(v,u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			cout<<mx<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//last regrets...
