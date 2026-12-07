#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,g,ans,p,s,ss;
#define nnn ((a+k-(a%k))/k)
#define mmm ((b+k-(b%k))/k)
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int ii=0;ii<t;ii++){
		scanf("%lld %lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		g=gcd(b,a);
		a/=g;b/=g;
		k=b-a;
		if(k==1){
			printf("%lld\n",a*b*g);
			continue;
		}
		if(c>=16&&c<=18){
			printf("%lld\n",min( nnn * mmm /*/gcd( nnn , mmm )*/*k,a*b)*g);
			continue;
		}
		ans=min( nnn * mmm /*/gcd( nnn , mmm )*/*k,a*b);
		s=k;ss=k;
		for(int i=2;i*i<=ss;){
			if(k%i==0){
				if(a%(k/i)==b%(k/i)){
					k/=i;
					ans=min(ans, nnn * mmm /*/gcd( nnn , mmm )*/*k);
				}
				else i++;
			}
			else i++;
			if(k==1)break;
		}
		printf("%lld\n",ans*g);
		
	}
	return 0;
}
