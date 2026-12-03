#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
const int INF=0x3f3f3f3f3f3f3f3f;
int c,T,a,b;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		scanf("%lld %lld",&a,&b);
		if(a>b){
			swap(a,b); 
		}
		if(c>=16&&c<=18){
			int x;
			for(int k=2;k<=b/a;k++){
				int o=b-k*a;
				if(o%(k-1)==0){
					x=o/(k-1);
					break;
				}
			}
			printf("%lld\n",b+x);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==1||b==1){
			printf("%lld\n",a*b);
			continue;
		}
		int x=b-a,ans=INF;
		for(int i=a+1;i<=x;i++){
			int y=i-a;
			if((b+y)%i==0||i%((b+y)%i)==0){
				ans=min(ans,i*(b+y)/gcd(b+y,i));
			}
		}
		for(int i=max(x,a+1);i<=a+x;i++){
			int y=i-a;
			if((b+y)%i==0||i%((b+y)%i)==0){
				ans=min(ans,i*(b+y)/gcd(b+y,i));
			}
		}
		ans=min(ans,a*b/gcd(b,a));
		printf("%lld\n",ans);
	}
	return 0;
} 