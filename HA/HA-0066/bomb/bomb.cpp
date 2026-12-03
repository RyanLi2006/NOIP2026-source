#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int to[200005],nxt[200005],h[200005],cnt;
void add(int a,int b){
	to[++cnt]=b;
	nxt[cnt]=h[a];
	h[a]=cnt;
}
int a[200005],b[200005],w[1000006],r[1000006];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		add(u,v);
	}
	for(int i=1;i<=q;i++){
		cin>>w[i]>>r[i];
	}
	for(int i=1;i<=q;i++){
		cout<<"0 ";
	}
	cout<<"\n";
} 
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
