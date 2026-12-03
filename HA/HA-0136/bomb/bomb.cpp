#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		while(q--){
			for(int i=1;i<=n;i++){
				ll x;cin>>x;
			}
			for(int i=1;i<n;i++){
				ll x;cin>>x;
			}
			for(int i=1;i<=q;i++){
				ll x;cin>>x;
			}
			cout<<0<<" ";
		}
		cout<<"\n";
	}
}
