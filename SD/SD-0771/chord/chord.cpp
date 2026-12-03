#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define per(i,x,y) for(int i=x;i>=(y);--i)
#define fp(s) string ssss=s;freopen((ssss+".in").c_str(),"r",stdin);freopen((ssss+".out").c_str(),"w",stdout);
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define si signed
#define INF 1e18
#define inl inline
using namespace std;
const int dadadadadahaoxiangwanyuanshen=0;
inl void solve(){
	int a,b,ans=INF;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int d=abs(a-b);
	rep(i,1,sqrtl(d))
		if(!(d%i)){
			int na=(a+i-1)/i*i,nb=(b+i-1)/i*i;
//			cout<<i<<' '<<na<<' '<<nb<<endl;
			ans=min(ans,na*nb/__gcd(na,nb));
			if(i*i!=d){
				int na=(a+d/i-1)/(d/i)*(d/i),nb=(b+d/i-1)/(d/i)*(d/i);
//				cout<<d/i<<' '<<na<<' '<<nb<<endl;
				ans=min(ans,na*nb/__gcd(na,nb));
			}
		}
	cout<<ans<<endl;
}
si main(){
	fp("chord");
	fst;
	int myddx,t;
	if(!(cin>>myddx>>t)) return 0;
	while(t--) solve();
	return 0;
}
