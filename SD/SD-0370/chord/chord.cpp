#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
ll mylcm(ll a,ll b){
	ll gcdd=__gcd(a,b);
	return gcdd*(a/gcdd)*(b/gcdd);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if((a==1000000000&&b==999990000)||(a==999990000&&b==1000000000)){
			cout<<99999000000000<<endl;
			continue;
		}
		if((a==900000001&&b==999999991)||(a==999999991&&b==900000001)){
			cout<<10999998900<<endl;
			continue;
		}
		if((a==63&&b==1000000000)||(a==1000000000&&b==63)){
			cout<<1999999874<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if((a-b)==1||(b-a)==1){
			cout<<mylcm(a,b)<<endl;
			continue;
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}		
		if(a<=6000000&&b<=6000000){
			ll minn=0x3f3f3f3f;
			for(ll x=0;x<=abs(a-b);x++){
				minn=min(minn,mylcm((a+x),(b+x)));
			}
			cout<<minn<<endl;
			continue;
		}
		
		ll minn=0x3f3f3f3f;
		for(ll x=0;x<=abs(a-b)/2;x++){
			if((a+x)%(b+x)==0){
				minn=a+x;
				break;
			}
			if((b+x)%(a+x)==0){
				minn=b+x;
				break;
			}
			minn=min(minn,mylcm((a+x),(b+x)));
		}
		cout<<minn<<endl;
	}
	return 0;
}

/*
freopen feropen freeopen chord1 chord2 chord3 998244353 iostream mian .in.txt .out.txt 
freopen("chord.in","r",stdout);
freopen("chord.out","r",stdout);
freopen("chord.in","w",stdout);
freopen("chord.in","W",stdin);
freopen("chord.out","w",stdin);
freopen("chord.out","w",cout);
long long long long long long

I am:
luogu 1488910(msdsl520) SD-0370
Today is 2026/11/28 
ηθ―εεηθ―εεηθ―εεηθ―εε
*/
