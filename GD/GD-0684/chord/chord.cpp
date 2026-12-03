#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll a,ll b){
	if(a%b==0) return b;
	else return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll dt=abs(a-b);
		if(dt==0){
			cout<<a<<'\n';
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		int flag=0;
		ll po;
		for(ll i=2;i*i<=dt;i++){
			if(dt%i==0){
				flag=1;
				po=i;
				break;
			}
		}
		ll x=0,mngb;
		if(!flag){
			ll be=1;
			while(dt*be<a){
				be++;
			}
			ll x=dt*be-a;
			mngb=b+x;
		}
		else{
			ll pre1=0;
			ll fi=a*b/gcd(a,b);
			mngb=1e15;
			while(x<=10000){
				mngb=min(mngb,(a+x)/gcd(a+x,b+x)*(b+x));
				x++;
			}
		}
		cout<<mngb<<'\n';
	}
	return 0;
} 
