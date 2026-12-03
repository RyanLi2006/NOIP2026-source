#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a,b,c;ll ans;
void check(int i){
	ll q=i,p=ceil(1.0*q*b/c);
	ll ax=1ll*c/q*(p+q),bx=1ll*c/q*p;
	if(ax<a||bx<b) return;
//	cout<<ax<<" "<<bx<<" "<<p<<'/'<<q<<endl;
	ans=min(ans,ax/__gcd(ax,bx)*bx);
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;scanf("%d %d",&C,&T);
	for(;T--;){
		scanf("%d %d",&a,&b),ans=9e18;
		if(a<b) swap(a,b);
		if(a==b){printf("%d\n",a);continue;}
		c=a-b;for(int i=1;i*i<=c;++i)
			if(c%i==0) check(i),check(c/i);
		printf("%lld\n",ans);
	}
	return 0;
} 
