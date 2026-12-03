#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define cll const ll
#define all(x) x.begin(),x.end()
#define Set(x,y) memset(x,y,sizeof(x))
#define rep(i,a,b) for(ll i=(a);i<=(b);++i)
#define Rep(i,a,b) for(ll i=(b);i<=(a);--i)
using namespace std;
void work(ll c){
	ll a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){cout<<b<<endl;return;}
	ll d1=b-a;
	ll d=b%d1;
	ll ans1,ans2=1e18;
	if(d==0)ans1=a*b/d1;
	else ans1=(a+d1-d)*(b+d1-d)/d1;
	for(ll k=1;k*k<=d1;k++){
		if(d1%k)continue;
		if(a<k)ans2=min(ans2,b+k-a);
		if(a<d1/k)ans2=min(ans2,b+d1/k-a);
	}
	cout<<min(ans1,ans2)<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T=1; cin>>c>>T;
	while(T--)work(c);
	return 0;
}
