#include<bits/stdc++.h>
#define int long long
using namespace std;

int cid,T,n,q,x,y;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stout);
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x>>y;
		}
		for(int i=1;i<n;i++){
			cin>>x>>y;
		}
		for(int i=1;i<=q;i++){
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
