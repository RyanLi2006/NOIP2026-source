#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=9;
ll C,T,a,b,ans;
ll gcd(ll u,ll v){return v?gcd(v,u%v):u;}
void chk(ll d){
	ll x=(d-a%d)%d;
	ans=min(ans,(a+x)/d*(b+x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;while(T--){
		cin>>a>>b;ans=a/gcd(a,b)*b;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		for(ll i=1;i*i<=b-a;i++){
			if((b-a)%i)continue;
			chk(i),chk((b-a)/i);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
