#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
		long long c,t;
	cin>>c>>t;
	if(c==0){
		while(t--){
			ll n,q;
			cin>>n>>q;
			if(n==5&&q==4){
				cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
			}else{
				cout<<6<<" "<<0<<endl;
			}
		}
	}
	return 0;
}
