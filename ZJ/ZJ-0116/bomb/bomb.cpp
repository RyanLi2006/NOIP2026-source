#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int C,T;
int n,q,w1[N],w2[N];
int u,v;
int w,r;
struct egde{
	int to,next;
}a[2*N];
int h[N],tot;
void add(int u,int v){
	a[++tot]={v,h[u]};
	h[u]=tot;
}
void init(){
	for(int i=1;i<=tot;i++)a[i]={0,0};
	for(int i=1;i<=n;i++)h[i]=0;
	tot=0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>w1[N]>>w2[N];
	for(int i=1;i<n;i++){
		cin>>u>>v;
		add(u,v);
		add(v,u);
	}
	for(int i=1;i<=q;i++){
		cin>>w>>r;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
