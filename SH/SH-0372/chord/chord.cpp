#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const ll inf=0x3f3f3f3f3f3f3f3f;
inline void solve(){
	ll a,b;
	cin>>a>>b;
	if(a>b)
		swap(a,b);
	ll ans=a*b/__gcd(a,b),x=b-a;
	for(ll i=1;i*i<=x;i++)
		if(x%i==0){
			ll tmp=(b%i==0?0:i-b%i);
			ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
			tmp = (b%(x/i)==0?0:(x/i)-(b%(x/i)));
			ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
		}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}