#include<bits/stdc++.h>
using namespace std;
int sf(long long x){
	if(x==2)return 1;
	if(x%2==0)return 0;
	for(long long i=3;i*i<=x;i+=2){
		if(x%i==0)return 0;
	}
	return 1;
}
long long gc(long long x,long long y){
	if(x%y==0)return y;
	return gc(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	long long a,b;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		long long k=b-a;
		if(k==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(k==0){
			printf("%lld\n",a);
			continue;
		}
		if(k<=100000){
			long long s=1e18;
			for(long long i=0;i<=k;i++){
				s=min(s,(a+i)*(b+i)/gc(a+i,b+i));
			}
			printf("%lld\n",s);
			continue;
		}
		if(sf(k)){
			long long x=k-(a-1)%k-1;
			printf("%lld\n",min((a+x)*(b+x)/k,a*b/gc(a,k)));
			continue;
		}
		if(a<=k){
			long long s=1e18;
			for(int i=0;i<=k;i++){
				if(k%(a+i)==0){
					s=b+i;
					break;
				}
			}
			printf("%lld\n",s);
		}else{
			long long x=k-(a-1)%k-1;
			printf("%lld\n",(a+x)*(b+x)/k);//!!!!!!!!!!!!!!
		}
	}
	return 0;
}
