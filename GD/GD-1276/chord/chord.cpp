#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans,tmp,tmp2;
ll lcm(ll a, ll b){
	return 1LL*a/(ll)__gcd(a,b)*b;
}
void solve(){
	cin>>a>>b, ans=lcm(a,b);
	if(a>b) swap(a,b);
	tmp=b-a;
	for(int i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			tmp2=(a/i)*i+(a%i!=0)*i;
			ans=min(ans,lcm(tmp2,b+tmp2-a));
			tmp2=(a/(tmp/i))*(tmp/i)+(a%(tmp/i)!=0)*(tmp/i);
			ans=min(ans,lcm(tmp2,b+tmp2-a));			
		}
	}cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
