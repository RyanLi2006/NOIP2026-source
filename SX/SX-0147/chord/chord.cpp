#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
long long c,t,a,b;
void sol(){
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b) cout<<a<<'\n';
	else{
		//ab+(a+b)x+x*x/gcd(a+bx,B+x
		long long w=a-b,ans=1e18;
		for(ll i=1;i*i<=w;i++){
			if(w%i==0){
				long long x=(a+i-1)/i*i-a;
				ans=min(ans,(a*b+(a+b)*x+x*x)/i);
				x=(a+w/i-1)/(w/i)*(w/i)-a;
				ans=min(ans,(a*b+(a+b)*x+x*x)/(w/i));
			}
		}
		cout<<ans<<'\n';
	}
	return ;
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) sol();
	return 0;
}