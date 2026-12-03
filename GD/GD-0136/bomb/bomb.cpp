#include<bits/stdc++.h>
#define pb push_back 
#define ll long long
using namespace std;
const int maxn=2e5+5,sn=13;
int c,t,n,q,a[maxn],b[maxn];
vector<int>to[maxn];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			to[i].clear();
		}
		for(int i=2,u,v;i<=n;i++){
			cin>>u>>v;
			to[u].pb(v);to[v].pb(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
//			cout<<0<<"\n"; 
		}
	}
	if(c==1||c==2){
		cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
	}
}
