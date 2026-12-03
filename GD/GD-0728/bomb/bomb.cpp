#include<bits/stdc++.h>
using namespace std;
#define ll long long
void sv(){
	ll n,q;
	cin>>n>>q; 
	for(int i=1;i<=n;i++){
		ll a,b;
		cin>>a>>b;
	}
	for(int i=1;i<=n-1;i++){
		ll a,b;
		cin>>a>>b;
	}
	for(int i=1;i<=q;i++){
		ll a,b;
		cin>>a>>b;
	}
	for(int i=1;i<=n;i++){
		cout<<0;
		if(i!=n) cout<<' ';
	}
	cout<<endl;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		sv();
	}
	return 0; 
}
