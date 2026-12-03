#include<iostream>
using namespace std;
typedef long long ll;
int _,T;
ll gcd(ll a,ll b){return (!b)?a:gcd(b,a%b);}
ll lcm(ll a,ll b){return a*b/gcd(a,b);}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>T;
	while(T--){
		ll a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==1||a==b){cout<<b<<"\n";continue;}
		ll c=b-a,ans=1e18,aa=a,bb=b;
		for(ll i=1;i*i<=c;i++){
			if(c%i!=0) continue;
			a=((a%i==0)?(a/i):(a/i+1));b=((b%i==0)?(b/i):(b/i+1));
			ans=min(ans,lcm(a,b)*i);a=aa,b=bb;
			a=((a%(c/i)==0)?(a/(c/i)):(a/(c/i)+1));b=((b%(c/i)==0)?(b/(c/i)):(b/(c/i)+1));
			ans=min(ans,lcm(a,b)*(c/i));a=aa,b=bb;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
