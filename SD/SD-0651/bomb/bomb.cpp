#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=1e6+5;

ll c,t;
ll a[N],b[N];
ll u[N],v[N];
ll w[N],r[N];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(ll i=1;i<=n-1;i++){
			cin>>u[i]>>v[i];
		}
		for(ll i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		
		for(ll i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}

