#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
int c,t;
ll a,b;
ll cha;
ll gcd(ll x,ll y){
	if(x<y) swap(x,y);
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cha=b-a;
		if(!cha) {
			cout<<a<<endl;
			continue;
		}
		if(2*a<=b){
			ll jz=0;
			for(int i=1;i*i<=b;i++){
				if(cha%i) continue;
				if(cha/i>=a) jz=cha/i;
			} 
			for(int i=sqrt(b);i;i--){
				if(cha%i) continue;
				if(i>=a) jz=i;
			}
			jz-=a;
			a+=jz;
			b+=jz;
			cout<<a*b/gcd(a,b)<<endl;
		}
		else {
			ll jz=0;
			jz=(b/cha+(b%cha?1:0))*cha-b;
			b+=jz;
			a+=jz;
			cout<<a*b/gcd(a,b)<<endl;
		}
	} 
	return 0;
}

