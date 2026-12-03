// big#Surprise@26
#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define SZ(x) (int)(x).size()
using namespace std;
int __,_;
ll x,y,z,ans;
inline ll cal(ll x,ll y,ll i){
	return ((x-1)/i+1)*((y-1)/i+1)*i;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>__>>_;
	while(_--){
		cin>>x>>y;
		z=abs(x-y);
		ans=x*y/__gcd(x,y);
		for(int i=1;i*i<=z;i++)if(z%i==0){
			ans=min(ans,cal(x,y,i));
			//cout<<i<<' '<<ans<<'\n';
			ans=min(ans,cal(x,y,z/i));
			//cout<<z/i<<' '<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//8.48