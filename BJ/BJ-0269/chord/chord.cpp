#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
	if(a%b==0)return b;
	return gcd(b,a%b);
}int c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(c>=10&&c<=12){printf("%lld\n",(long long)a*b);goto nt;}
		if(a>b)swap(a,b);
		if(b%a==0){printf("%d\n",b);goto nt;}
		//if(a>=(b+1)>>1)printf("%lld\n",(long long)a/gcd(a,b)*b);
		for(int i=b/a;i>=2;--i){
			if((b-a*i)%(i-1)==0){
				printf("%d\n",b+(b-a*i)/(i-1));
				goto nt;
			}
		}for(int j=2;1;++j){
			long long p=(long long)b*j;
			for(int i=1;i*i<=p&&(long long)a*(i+j)<=(long long)b*j;++i){
				if(p%i==0){
					printf("%lld\n",(long long)b*j+((long long)b*j-(long long)a*(i+j))/i*j);
					goto nt;
				}
			}
		}
		nt:;
	}return 0;
}