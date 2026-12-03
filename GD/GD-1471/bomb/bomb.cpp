#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+10;
ll C,T,n,q,a[N],b[N],u[N],v[N],sum;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		sum=0;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			sum+=a[i];
		}
		for(ll i=1;i<n;i++)
			cin>>u[i]>>v[i];
		for(ll i=1;i<=q;i++){
			ll x=0,y=0;
			cin>>x>>y;
			cout<<sum-y-x<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
