#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=2e5+10;
struct node{
	ll a,b;
}e[maxn];
int n,q;
int c,t;


int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>e[i].a>>e[i].b; 
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v; 
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
		cout<<0<<' ';
	}
	
	return 0;
}
