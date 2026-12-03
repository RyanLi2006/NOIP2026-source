//刘树建 SN-0106 西北工业大学附属中学 
#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	while (a!=0 && b!=0){
		if (a>=b){
			a=a%b;
		}else{
			b=b%a;
		}
	}
	if (a>=b){
		return a;
	}else{
		return b;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while (T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		unsigned long long ans=0;
		if (a<b){
			int s=a;
			a=b;
			b=s;
		}
		long long c=a-b,e1=a/b;
		if (a==b){
			ans=a;
		}else if (b<=c){
			for (long long i=e1;i>=2;i--){
				if (c%(i-1)==0){
					ans=c*i/(i-1);
					break;
				}
			}
		}else{
			if (b%c==0){
				ans=a*b/gcd(a,b);
			}else{
				long long e2=b/c;
				ans=(e2+1)*(e2+2)*c;
			}
		}
		printf("%llu\n",ans);
	}
	return 0;
}
