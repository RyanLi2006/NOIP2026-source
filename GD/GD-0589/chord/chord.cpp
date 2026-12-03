#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1010101;
ll n,c,d[N];
ll gcd(ll a,ll b){
	if(b%a==0)return a;
	return gcd(b%a,a);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>n;
	while(n--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		ll c=b-a,len=0;
		ll ans=a*b/gcd(a,b);
		d[++len]=c;
		for(long long i=2;i<=sqrt(c);i++){
			if(c%i==0){
				d[++len]=i;
				if(c/i!=0&&c!=i*i)d[++len]=c/i;
			}
		}
		for(int i=1;i<=len;i++){
			ll x=(long long)((a/d[i])+1)*d[i]-a;
			ll aa=a+x;
			ll bb=b+x;
			ans=min(ans,aa*bb/gcd(aa,bb));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
