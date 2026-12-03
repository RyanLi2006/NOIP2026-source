#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=1000000000;
ll C,t;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}ll gad(ll a,ll b){
	return (a/gcd(a,b))*b;
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	if(C>=10&&C<=12){
		while(t--){
			ll a,b;
			cin>>a>>b;
			cout<<a*b<<endl;
		}return 0;
	}while(t--){
			ll k,l;
			cin>>l>>k;
			ll a=max(k,l),b=min(k,l);
			ll minn=a*b+1;
			if(a==b)minn=a;
			else if(a-b==1)minn=a*b;
			else if(a==1||b==1)minn=a*b;
			else for(ll i=0;i<abs(a-b);i++){
				minn=min(minn,gad(a+i,b+i));
			}cout<<minn<<endl;
		}
	return 0;
}
