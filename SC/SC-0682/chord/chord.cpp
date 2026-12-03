#include<bits/stdc++.h>
using namespace std;

long long id,q,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%lld %lld",&id,&q);
	while( q-- ){
		scanf("%lld %lld",&a,&b);
		if( a<b ) swap( a,b );
		if( a%b==0 ){
			printf("%lld\n",a);
			continue;
		}
		long long d=a-b,x=a,y=b;
		if( a%d ) x=d+x/d*d,y=d+y/d*d;
		if( id<16 or id>18 ){
			bool is=1;
			long long minn=2;
			for( long long i=2; i*minn<=a-b; ++i ){
				if( (a-b)%i==0 ){
					if( is ){
						minn=i;
						is=0;
					}
					if( (1+a/i)*(i+b/i*i)<x*y/d ){
						x=i+a/i*i,y=i+b/i*i;
						d=i;
					}
				}
			}
		}
		printf("%lld\n",x*y/d);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}