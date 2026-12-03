#include <bits/stdc++.h>
#define LL long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define rem(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;

const LL INF=0x3f3f3f3f3f3f3f3f;
LL a,b;

inline LL gcd(LL x,LL y){
	return !y?x:gcd(y,x%y);
}
inline LL lcm(LL x,LL y){
	return x/gcd(x,y)*y;
}
inline LL exlcm(LL g){
	LL x=(a+g-1)/g*g-a;
	LL ta=a+x,tb=b+x;
	return lcm(ta,tb);
}

void solve(){
	cin>>a>>b;
	if(a==b) return cout<<a<<'\n',void();
	if(a<b) swap(a,b);
	LL d=a-b,ans=min(lcm(a,b),exlcm(d));
	rep(t,2,sqrt(d)){
		if(d%t) continue;
		ans=min(ans,exlcm(t));
		ans=min(ans,exlcm(d/t));
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);//fc chord.out chord.ans
	//freopen("chord6.in","r",stdin);freopen("std.out","w",stdout);//fc /W std.out chord.ans
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T>>T;
	while(T--) solve();
	return 0;
} 
