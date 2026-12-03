#include<bits/stdc++.h>
using namespace std;
int c,t,cnt,w[10010];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        long long a,b,c;cnt=0;
        memset(w,0,sizeof w);
        scanf("%lld%lld",&a,&b);
        if(a<b)swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		c=a-b;
		if(c>=b&&a>=c){
			for(int i=1;i<=sqrt(c);i++){
				if(c%i==0){
					if(i==sqrt(c))w[cnt++]=i;
					else w[cnt++]=i,w[cnt++]=c/i;
				}
			}
			sort(w,w+cnt);
			while(c>=b)c=w[--cnt];
			c=w[++cnt];
			a+=c-b,b+=c-b;
			long long d=__gcd(a,b);
			if(d==b)printf("%lld\n",a);
			else printf("%lld\n",a/d*b/d);
		}else{
			long long x=c*(a/c);
			a+=a-x,b+=a-x;
			long long d=__gcd(a,b);
			if(d==b)printf("%lld\n",a);
			else printf("%lld\n",a*b/d);
		}
    }
    return 0;
}
