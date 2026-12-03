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

inline void solve(){
	
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int _=read(),T=read();
	while(T--) solve();
	return 0;
}
