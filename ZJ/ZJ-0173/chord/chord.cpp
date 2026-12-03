#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int _,T,a,b,y;vector<int>k;
ll ans;
inline int Gcd(int x,int y){
	int kx=__builtin_ctz(x);
	int ky=__builtin_ctz(y);
	int p=min(kx,ky);y>>=ky;
	while(x){
		x>>=kx;int d=abs(x-y);
		y=min(x,y);x=d;
		if(x)kx=__builtin_ctz(x);
	}
	return y<<p;
}
inline void solve(){
	cin>>a>>b;if(a>b)swap(a,b);
	if(a==b){cout<<a<<'\n';return;}
	y=b-a;k.clear();ans=2e18;
	for(int i=1;i*i<=y;i++){
		if(y%i==0){
			k.push_back(i);
			if(y/i!=i)k.push_back(y/i);
		}
	}
	for(int x:k){
		int px=(x-a%x)%x,py=(x-b%x)%x;
		if(px!=py)continue;
		ans=min(ans,1LL*(a+px)*(b+py)/Gcd(a+px,b+py));
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>_>>T;while(T--)solve();
	return 0;
}