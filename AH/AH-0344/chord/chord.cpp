#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,f[100005];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		long long x=max(a,b)-min(a,b);
		long long h=max(a,b),y=min(a,b);
		long long cnt=0;
		if(x==0){
			printf("%lld\n",a);
			continue;
		}
		for(int i=1;i*i<=x;i++){
			if(x%i==0&&i*i!=x){
				f[++cnt]=i;
				f[++cnt]=x/i;
			}else if(x%i==0) f[++cnt]=i;
		}
		long long minn=x;
		for(int i=1;i<=cnt;i++){
			if(f[i]>=y){
				minn=min(f[i],minn);
			}
		}
		if(y<=minn){
			printf("%lld\n",h+(minn-y));
		}else{
			unsigned long long sum=1;
			while(x>1){
				h=(h+x-1)/x;
				y=(y+x-1)/x;
				sum*=x;
				x=h-y;
			}
			sum*=h*y;
			printf("%lld\n",sum);
		}
	}
	return 0;
}
