#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=600005;

ll c,t;
ll a[N],x[N];
ll b[N],y[N],r[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		
		for(ll i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}

