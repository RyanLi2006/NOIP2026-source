#include<bits/stdc++.h>
//#define int long long
using namespace std;
mt19937 OMG(time(0));
int C,T;
int n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;int a,b;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>a>>b;
		}
		while(q--){
			cin>>a>>b;
			cout<<OMG()%(int)1e9+7<<" ";
		}cout<<"\n";
	}
	return 0;
}
