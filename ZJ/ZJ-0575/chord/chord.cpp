#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y,k,f,ans;
long long gcd(long long u,long long v){
	if(u>v) swap(u,v);
	if(u==0) return v;
	else return gcd(v%u,u);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a==b+1||a==b-1){
			printf("%lld\n",a*b);
			continue;
		}
		x=gcd(a,b);
		a/=x;
		b/=x;
		if(a>b) swap(a,b);
		if(a==b-1||b%a==0){
			printf("%lld\n",a*b*x);
			continue;
		}
		y=b-a;
		f=a/y+1;
		k=y*f;
		for(long long i=sqrt(y);i>=2;i--){
			if(y%i==0){
				if(i*f>=a) k=min(k,i*f);
				else if(y/i*f>=a) k=min(k,y/i*f);
				
			}
		}
		b+=k-a;
		a=k;
		y=gcd(a,b);
		ans=x*a*b/y;
		printf("%lld\n",ans);
	}
	return 0;
}
