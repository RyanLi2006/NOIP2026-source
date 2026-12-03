#include<bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define dep(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fi first
#define se second
const int N=2e5+15,M=5e5+15,inf=1e9;const ll infl=1e15;
using namespace std;

int a,b;

void solve(){
	cin>>a>>b;
	if(a==b){cout<<a<<'\n';return ;}
	if(a<b) swap(a,b);
	int d=a-b;
	if(d>=b){
//		dep(i,d/b,1) if(d%i==0){cout<<d/i+d<<'\n';return ;}
		int mx=1,p=d/b;
		for(int i=1;i*i<=d&&i<=p;i++){
			if(d%i==0){
				mx=max(mx,i);
				if(d/i<=p) mx=max(mx,d/i);
			}
		}
		cout<<d+(d/mx)<<'\n';
	}else{
		int x=b/d;
		while(1){
			if(d*x>=b){b=d*x;cout<<b*(x+1)<<'\n';return ;}
			x++;
		}
		/*这里只会运行两步*/
	}
}

#define NAME "chord"

signed main(){
#ifdef NAME
	freopen(NAME".in","r",stdin);
	freopen(NAME".out","w",stdout);
#endif 
	std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}