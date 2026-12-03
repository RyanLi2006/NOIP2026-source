#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e6;
const ll inf = 1e18;
int c,t;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		ll dif=a-b;
		if(dif==0){
			cout<<a<<'\n';
		}else if(dif==1){
			cout<<a*b<<'\n';
		}else if(dif<=N){
			ll ans=inf;
			for(int x=0;x<=N;x++){
				ans=min(ans,((a+x)*(b+x))/__gcd(a+x,b+x));
			}
			cout<<ans<<'\n';
		}else if(b==1){
			cout<<a<<'\n';
		}else{
//			cout<<dif<<'\n';
			ll x=abs(dif-b);
			ll ans=((a+x)*(b+x))/__gcd(a+x,b+x);
			cout<<ans<<'\n';
		}
	}
	return 0;
}