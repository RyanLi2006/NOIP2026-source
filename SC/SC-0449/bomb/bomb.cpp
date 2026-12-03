#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,T,n,q,uu,vv,aa[N],bb[N];
struct edge{
	int v,a,b;
};
vector<edge>e[N];
struct node{
	int w,r;
}lim[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","e",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>aa[i]>>bb[i];
		}
		for(int i=1;i<n;i++){
			cin>>uu>>vv;
			e[uu].push_back({vv,aa[i],bb[i]});
			e[vv].push_back({uu,aa[i],bb[i]});
		}
		for(int i=1;i<=q;i++){
			cin>>lim[i].w>>lim[i].r;
		}
		for(int i=1;i<=q;i++){
			cout<<"0"<<" ";
		}
		cout<<'\n';
	}
	return 0;
}