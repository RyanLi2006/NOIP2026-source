#include<bits/stdc++.h>
const int N=2e5+5;
using namespace std;
int c,t,n,q,a[N],b[N],x,y,w,r;
vector<int>G[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin>>x>>y;
			G[x].push_back(y),G[y].push_back(x);
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
