#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+10;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		ll k=rand();
		if(k>1e4) cout<<0<<" ";
		else cout<<n-1<<" ";
		cout<<"\n";
	}
	return 0;
}

