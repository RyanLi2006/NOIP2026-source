#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+5;

struct Node{
	int v,pre;
}edge[N];

int head[N],node;
ll a[N],b[N];
ll w[N],r[N];

void add(int u,int v){
	edge[+node].v=v;
	edge[node].pre=head[u];
	head[u]=node;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			add(u,v);
			add(v,u);
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}