#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
int c,T,a,b;
int gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
//	cerr<<"gcd "<<gcd(999999900,(ll)1099999890)<<'\n';
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
		}else if(a+1==b){
			cout<<1ll*a*b/gcd(a,b)<<'\n';
		}else{
			int cl=b-a,tar=b/a-1;
			ll ans=1ll*a*b/gcd(a,b);
//			cerr<<"Long Night "<<gcd(a,b)<<' '<<ans<<'\n';
			for(int t=1;t<=min((int)sqrt(cl),tar);++t){
				if(cl%t!=0) continue;
				ans=min(ans,1ll*cl*(t+1)/t);
				int tmp=cl/t;
				if(tmp<=tar) ans=min(ans,1ll*cl*(tmp+1)/tmp);
			}
			int k=(a+cl-1)/cl;
			ll cur=1ll*k*(k+1)*cl;
			ans=min(ans,cur);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 1
900000001 999999991
99999899 10999998900
99999990
*/
