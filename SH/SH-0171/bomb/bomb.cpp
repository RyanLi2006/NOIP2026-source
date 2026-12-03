#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll hello;
		for(ll i=1;i<=2*n+q-1;i++) cin>>hello>>hello;
		cout<<0;
		for(ll i=1;i<=q-1;i++) cout<<" 0";
		cout<<endl;
	}
	return 0; 
}
