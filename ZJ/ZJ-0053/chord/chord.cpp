#include<bits/stdc++.h>
using namespace std;
long long f(long long a,long long b,long long xx){
	const long long x=(xx-a%xx)%xx;
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
long long ID,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(cin>>ID>>T;T;T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		long long ans=1145141919810000000;
		const long long d=b-a;
		for(long long xx=1;xx*xx<=d;xx++){
			if(d%xx==0){
				ans=min(ans,f(a,b,xx));
				ans=min(ans,f(a,b,d/xx));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
