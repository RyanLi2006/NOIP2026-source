#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q;
ll ans=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll a,b;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
			ans+=a;
		}
		for(int i=1;i<n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			cin>>a>>b;
			cout<<ans<<" "; 
		}
		cout<<"\n";
	}
	return 0;
}
/*
°Ý°Ý 
*/
