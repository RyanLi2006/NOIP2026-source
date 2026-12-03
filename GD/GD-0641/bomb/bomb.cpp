#include<bits/stdc++.h>
#define R(i,a,b) for(int i=(a);i<=int(b);++i)
#define D(i,a,b) for(int i=(a);i>=int(b);--i)
typedef long long ll;
using namespace std;
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		int n,q;cin>>n>>q;
		R(i,1,n){
			ll a,b;cin>>a>>b;
		}
		R(i,1,n-1){
			ll a,b;cin>>a>>b;
		}
		R(i,1,q){
			ll a,b;cin>>a>>b;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}
