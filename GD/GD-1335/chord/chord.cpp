#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b,ans,p,h;
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a==b){cout<<a<<endl;continue;}
		if(a>b) swap(a,b);
		p=b-a;h=(a/p+1)*p-a;
		for(ll i=1;i*i<=p;i++){
			if(p%i==0){
				ll c=p/i-a;
				if(c<0)break;
				else ans=min(ans,(a+c)*(b+c)/__gcd(a+c,b+c));
			}
		}
		cout<<min(ans,(a+h)*(b+h)/__gcd(a+h,b+h))<<endl;
	}
}
