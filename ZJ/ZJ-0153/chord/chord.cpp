#include<bits/stdc++.h>
#define int long long
#define ll long long
#define gc getchar
#define pc putchar
#define fi first
#define se second
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
const int inf=0x3f3f3f3f;
const ll INF=1e18;
namespace IO{
	inline ll read(){
		ll x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(ll x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
inline int lcm(int a, int b){return a/__gcd(a,b)*b;}
inline void solve(){
	int a=read(),b=read();
	int d=abs(a-b);
	if(d==0){
		write(a);puts("");
		return;
	}
	if(a<b) swap(a,b);
	int res=lcm(a,b);
	int x=(a+d-1)/d*d-a;
	res=min(res,lcm(a+x,b+x));
//	write(res),pc(' ');
	if(d>=b){
		vector<int> fac;
		fac.push_back(1);fac.push_back(d);
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				fac.push_back(i);
				if(i*i!=d) fac.push_back(d/i);
			}
		}
		sort(fac.begin(),fac.end());
		int pos=lower_bound(fac.begin(),fac.end(),b)-fac.begin();
//		write(fac[pos]),pc(' ');
		int t=fac[pos]-b;
		res=min(res,lcm(a+t,b+t));
	}
	write(res),puts("");
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _=read(),T=read();
	while(T--) solve();
	return 0;
}
