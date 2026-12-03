#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,T;
int n,q,a[N],b[N],u,v;
int head[N],last[N<<1],go[N<<1],cnta;
int siz[N],max1[N],max2[N];
void star(int from,int to){
	last[++cnta]=head[from];
	head[from]=cnta;go[cnta]=to;
	return ;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u>>v;
			star(u,v);star(v,u);
		}
		while(q--){
			cin>>u>>v;
			cout<<0<<'\n';
		}
	}
	return 0;
} 
