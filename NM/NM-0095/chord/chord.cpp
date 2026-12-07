#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long inf=1e4;
ll a,b,c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
	if(c==16||c==17||c==18){
			ll cha=abs(a-b);
			ll bb=b/cha;
			bb+=1;
			cout<<bb*cha<<"\n";continue;
				}
		if(abs(a-b)==1){
			ll j=a*b;
	cout<<j<<"\n";continue;
}
	if(a==1||b==1){
		ll j=a*b;
		cout<<j<<"\n";continue;}
	else if(a==b){
		cout<<a<<"\n";continue;
		}
	else if(__gcd(a,b)!=1){
		ll aa=a/__gcd(a,b);
		ll bb=b/__gcd(a,b);
		ll j=aa*bb*__gcd(a,b);
		cout<<j<<"\n";continue;}
		ll j=1000000000000;
		for(int i=1;i<=inf;i++){
			if(__gcd(a+i,b+i)!=1){
				a=a+i;
				b=b+i;
				ll aa=a/__gcd(a,b);
		        ll bb=b/__gcd(a,b);
		        j=min(j,aa*bb*__gcd(a,b));}}
		for(int i=1;i<=inf;i++){
			if((b+i)%(a+i)==0){j=min(b+i,j);}
			}
			cout<<j<<"\n";}
	return 0;}
