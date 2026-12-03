#include<bits/stdc++.h> 
using namespace std;
long long a,b,c1,t,anss;
void lcmm(long long a,long long b){
	long long maxx=a,ans=1;
	for(int i=maxx;i>=2;i--){
		if(a%i==0&&b%i==0){
			ans=i;
			break;
		}
	}
	anss=min(anss,a/ans*b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c1,&t);
	if(c1>=10&&c1<=12){
	    for(;t--;){
	        scanf("%lld%lld",&a,&b);
	        printf("%lld\n",a*b);
	    }
	    return 0;
	}
	if(c1>=1&&c1<=9){
		for(;t--;){
			anss=1e18;
			scanf("%lld%lld",&a,&b);
	    	long long jd=abs(a-b);
		    if(b<a){
				swap(a,b);
			}
			if(a==b){
				printf("%lld\n",a);
				continue;
			}
			if(jd==1){
				printf("%lld\n",a*b);
				continue;
			}
			if(a==1){
				printf("%lld\n",a*b);
				continue;
			}
			for(int x=0;x<=jd+2;x++){
				long long c=a+x,d=b+x;
				lcmm(c,d);
			}		
			printf("%lld\n",anss);	
		}
		return 0;
	}
	for(;t--;){
		scanf("%lld%lld",&a,&b);
		long long jd=abs(a-b);
		if(b<a){
			swap(a,b);
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(jd==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==1){
			printf("%lld\n",a*b);
			continue;
		}
		long long c,d,e,f;
		c=a/jd;d=a%jd;
		e=b/jd;f=b%jd;
		if(d!=0){
			c++;
		}
		if(f!=0){
			e++;
		}
		e--;
		long long zz=max(c,e);
		long long xa=zz*jd,xb=zz*jd+jd;
		printf("%lld\n",xa/jd*xb);
	}
	return 0;
}
/*
0 6
5 11
9 9
8 3
3 8
4 13
999999999 1000000000

0 4
1 2
2 1
46341 46342
1000000000 999999999

*/
