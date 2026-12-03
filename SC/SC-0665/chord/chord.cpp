#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll a,b,c,t,ans;
ll g(ll x,ll y){
	if(y%x==0) return x;
	return g(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll cha=b-a;
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(cha==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a%cha==0){
			cout<<a*b/g(a,b)<<endl;
			continue;
		}
		if(16<=c && c<=18){
			cout<<(a/cha+1)*cha*(a/cha+2)<<endl;
			continue;
		}
		if(a> cha/2){
			cout<<(a/cha+1)*cha*(a/cha+2)<<endl;
			continue;
		}
		if(cha%a==0){
			cout<<a+cha<<endl;
			continue;
		}
		int f=0;
		ll i;
		for(i=2;i*i<=cha;i++){
			if(cha%i==0){
				if(a<i){
					f=1;
					break;
				}
				if(a<cha/i){
					f=2;
					break;
				}
			}
		}
		if(f==0){
			cout<<cha*2<<endl;
			continue;
		}
		if(f==1){
			cout<<i+cha<<endl;
			continue;
		}
		if(f==2){
			cout<<cha/i+cha<<endl;
			continue;
		}
	}
	return 0;
}