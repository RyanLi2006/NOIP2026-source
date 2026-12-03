#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,ans,c;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int t;cin>>t>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		c=abs(a-b);
		for(ll i=1;i*i<=c;i++){
			if(c%i==0){
				ll da,db;
				if(i!=1){
					da=((a+i-1)/i)*i,db=b+da-a;
					ans=min(ans,da*db/gcd(da,db));
				}
				if(i*i!=c){
					da=((a+c/i-1)/(c/i))*(c/i),db=b+da-a;
					ans=min(ans,da*db/gcd(da,db));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
