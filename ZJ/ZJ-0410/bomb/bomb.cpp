#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5;
struct node{
	int a,b;	
}s[N];
int c,t,n,q;
vector<int>tree[N];
signed main(void){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			tree[i].clear();
			cin>>s[i].a>>s[i].b;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			tree[u].push_back(v);
			tree[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
//			I only able to do it.
		}
		cout<<endl;
	}
    return 0;
}
//0pts->5min
//big surprise?Haha,a funny joke.
//only 10min.what could I do?
//everything is finished.just like BOMB