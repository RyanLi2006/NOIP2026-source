#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
	if(a%b==0){
		return b;
	}
	return gcd( b, a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long a,b,c,t,d,maxnum,fzz;
    
    
    scanf("%lld %lld",&c,&t);
    
    if(c>=10&&c<=12){
    	for (int i=0;i<t;i++){
    	scanf("%lld %lld",&a,&b);
    	printf("%lld\n",(a*b));
    	}
    	return 0;
	}
	if(c>=16&&c<=18){
		for (int i=0;i<t;i++){
			scanf("%lld %lld",&a,&b);
			d=max(a,b)-min(a,b);
			fzz=d-a%d;
			printf("%lld\n",((a+fzz)*(b+fzz)/d));
		}
		return 0;
	}
	if(c<=15){
		for (int i=0;i<t;i++){
			scanf("%lld %lld",&a,&b);
			if(a>b)a^=b^=a^=b;
			maxnum=a*b+1001;
			for (int j=0;j<=1000;j++,a++,b++){
				maxnum=min(maxnum,(a*b/gcd(b,a)));
			}
			printf("%lld\n",maxnum);
		}
		return 0;
	}
    
    
    for (long long i=0;i<t;i++){
    	maxnum=1<<32-2;
        scanf("%lld %lld",&a,&b);
		if(b>a){
			c=a;a=b;b=c;
		}
		d=a-b;
		if(d>b){
			for (long long j=d/b;j>=1;j--){
				if(d%j==0){
					fzz=d/j-a%(d/j);
					c=(a+fzz)*(b+fzz)/(d/j);
					if(c<maxnum){
						maxnum=c;
					}
				}
			}
		}

		printf("%lld %lld\n",maxnum);
		
    }
    return 0;

}
