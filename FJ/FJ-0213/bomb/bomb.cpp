#include<bits/stdc++.h>
using namespace std;
#define int long long

int id,T,n,q;
int mx;

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
			mx=max(mx,a);
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		} 
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
		cout<<mx<<" ";
	}
	return 0;
}
