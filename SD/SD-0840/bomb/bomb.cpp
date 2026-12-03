//T4
#include<bits/stdc++.h>
using namespace std;
#define Ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
int c,t,n,q,u,v,w,r;
struct node{
	int a,b;
}bom[200005];
vector<int>ve[200005];
bool cmp(node x,node y){
	return x.a<y.a;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>bom[i].a>>bom[i].b;
	}
	sort(bom+1,bom+1+n,cmp);
	int res=0; 
	for(int i=1;i<=n;i++) res+=bom[i].a;
	for(int i=1;i<n;i++){
		cin>>u>>v;
		ve[u].push_back(v);
		ve[v].push_back(u);
	}
	while(q--){
		cin>>w>>r;
		if(w>=n) cout<<"0 ";
		else{
			cout<<res<<" ";
		}
	} 
	cout<<"\n";
}
signed main(){
	Ios
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

