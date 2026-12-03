#include<cstdio>
#include<algorithm>
using namespace std;
unsigned long long int gra(unsigned long long int a,unsigned long long int b){
	if(b==0){
		return a;
	}
	return gra(b,a%b);
}
//chai(x){
//	
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long int c,T;
	scanf("%lld %lld",&c,&T);
	while(T--){
		unsigned long long int a,b;
		scanf("%llu %llu",&a,&b);
		if(b>a){
			unsigned long long int c=b;
			b=a;
			a=c;
		}
		if(a%b==0){
			printf("%llu\n",a);
			continue;
		}
		unsigned long long int ans=1000000000000;
		unsigned long long int m=a-b;
//		if(m<b){
//			unsigned long long int c=gra(a,b);
//			if(c!=1){
//				printf("%llu\n",c*a);
//			}
//			
//			else{
//				printf("%llu",a*b);
//			}
//			continue;
//		}
		unsigned long long int x,an=0;

		if(m<b){
			unsigned long long int p=(a-m)/m+1;
			m*=p;
			x=m-a;
			b+=x;
			a+=x;
			an=a*gra(a,b);
			if(an=a){
				an=a*b;
			}
		}
		else if(m>b){		
			unsigned long long int q=m/b;
			if(m/q<=b){
					q--;
				}
			x=m/q-b;
			an=a+x;
		}

		printf("%llu\n",an);
	}	
	
	return 0;
}
