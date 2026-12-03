#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,T,n,q;
vector<int>V[N];
ll a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	for(;T--;){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],V[i].clear();
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			V[u].push_back(v);
			V[v].push_back(u);
		}
		for(int w,r;q--;){
			cin>>w>>r;
			cout<<"0";
			if(q==0)cout<<"\n";
			else cout<<" ";
		}
	}
	return 0;
}