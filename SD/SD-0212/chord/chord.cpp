#include<cstdio>
#include<iostream>
#include<algorithm>
#define LL long long
using namespace std;
const LL INF=1e18+100;
LL c,t,a,b;
void solve1(){
	LL ans=INF;
	for(LL x=0;true;x++){
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		if((b+x)%(a-b)==0) break;
	}
	cout<<ans<<"\n";
}
void solve2(){
	LL ans=a*b/__gcd(a,b);
	LL x=(b/(a-b)+1)*(a-b)-b;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	cout<<ans<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a==b) cout<<a<<"\n";
		else if(c>=1&&c<=15) solve1();
		else if(c>=16&&c<=18) solve2();
		else solve1();
	}
	return 0;
}
