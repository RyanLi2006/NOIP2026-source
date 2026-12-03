#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll aagcd(ll a,ll b){
	if(b==0) return a;
	return aagcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int C,T;cin>>C>>T;
	while(T--){
		ll a,b;cin>>a>>b;
		ll x=a-b;
		if(x<0) x=-x;
		if(x==0){
			cout<<a<<endl;
			continue;
		}
		ll ans=5e18;
		for(ll i=1;i*i<=x;i++){
			if(x%i) continue;
			ll A=(i-b%i)%i;
			ans=min(ans,(a+A)*(b+A)/aagcd(a+A,b+A));
			if(i*i!=x){
				A=((x/i)-b%(x/i))%(x/i);
				ans=min(ans,(a+A)*(b+A)/aagcd(a+A,b+A));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//±©Á¦¶ÔÅÄ
//WA?
//RE?
//TLE?big data!
//MLE?

