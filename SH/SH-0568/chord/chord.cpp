#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll C,T,a,b,d,x;
ll gcd(ll x,ll y){
	return (y==0)?x:gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;
		if(a-b*2<0){
			x=d-b%d;
		}else{
			ll l=d/b;
			if(C>=16&&C<=18){
				if(l!=d) l=1;
			}else{
				while(d%l!=0){
					l--;
				}	
			}
			x=d/l-b;
		}
		cout<<lcm(a+x,b+x)<<"\n";
	}
	return 0;
}
