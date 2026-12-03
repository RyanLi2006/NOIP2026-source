#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,z,y,x;
ll gys(ll d,ll e){
	if(e%d==0) return d;
	return gys(e%d,d);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		y=b-a;z=y/a;
		if(y<a){
			x=a%y;
			a+=y;b+=y;
			printf("%lld\n",a*b/gys(a,b));
		}else{
			y/=z;
			b+=y-a;a=y;
			printf("%lld\n",a*b/gys(a,b));
		}
	}
	return 0;
}
