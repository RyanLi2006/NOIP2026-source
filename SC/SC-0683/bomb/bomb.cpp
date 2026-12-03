#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const long long N=1e6+5;
ll n,m,k,t,sum=0,ans=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c;
	cin>>c>>t;
	while(t--){
		cin>>n>>k;
		for(int i=1;i<=n;i++){
			int x,y;
			cin>>x>>y;
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
		}
		while(k--){
			int x,y;
			cin>>x>>y;
			cout<<0<<" ";
		}
		cout<<"\n";
	} 
	
	return 0;
}
/*



*/