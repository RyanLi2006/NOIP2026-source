#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(int)b;i++)
#define FOR1(i,a,b)  for(int i=a;i<(int)b;i++)
#define ROF(i,a,b) for(int i=b;i>=(int)a;i--)
#define ll long long
#define ull unsigned long long
const int N=1e6+10;
const ll inf=1e18+10;
const ll mod=1e9+7;
using Vl=vector<int>;
using PI=array<int,2>;
int cid,T;ll a,b,d,d1;
inline ll lcm(ll x,ll y){return x/__gcd(x,y)*y;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d1=d=b-a;ll ans=lcm(a,b);
		if(d<=10000){
			FOR(i,a+1,b) ans=min(ans,lcm(i,i+d));
			cout<<ans<<'\n';continue;
		}
		for(ll i=1;i*i<=d;i++) if(!(d%i)){
			ll x=((a-1)/i+1)*i;
			ans=min(ans,lcm(x,x+d));
			if(i*i!=d){
				x=((a-1)/(d/i)+1)*(d/i);
				ans=min(ans,lcm(x,x+d));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

