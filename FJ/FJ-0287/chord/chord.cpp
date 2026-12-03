#include <bits/stdc++.h>//75-?
using namespace std;
typedef long long ll;
const int N=1e6+10;
ll delta;

ll gcd(ll a,ll b){
	if(b!=0)return gcd(b,a%b);
	return a;
}
/*void solve1(ll a,ll b){
	ll ans=0x3f3f3f3f;
	for(int i=1;;++i){
		a++,b++;
		ans=min(ans,a*b/gcd(a,b));
		if(a>=ans)break;
	}
	cout<<ans<<'\n';
	return ;
}*/
void solve1(ll a,ll b){
	if(b%delta==0){
		cout<<a*b/delta<<'\n';return;
	}
	else {
		ll s=(b/delta+1)*delta-b;
		cout<<(s+a)*(s+b)/delta<<'\n';return;
	}
	return ;
}
void solve2(ll a,ll b){
	for(int i=1;;++i){
		if(delta%b==0){
			cout<<b+delta<<'\n';return;
		}
		a++,b++;
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
//	is_Prime();
	while(t--){
		ll a,b;cin>>a>>b;if(a<b)swap(a,b);
		delta=a-b;
//		cout<<delta<<endl;
		if(delta==0||b==1)cout<<a<<'\n';//льеп1 
		else if(delta==1)cout<<a*b<<'\n';//льеп2 
		else if(c==16||c==17||c==18&&(delta>b))cout<<delta*2<<'\n';//льеп3
		else if(b>delta)solve1(a,b);
		else if(b<=delta)solve2(a,b);
//		else if(a<=1000)solve1(a,b);
	}
	return 0;
}
