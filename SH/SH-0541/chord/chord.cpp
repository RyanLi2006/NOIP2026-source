#include<bits/stdc++.h>
#define int long long
#define maxn 123456
using namespace std;
int c,t,a,b,n,d,x,y,ans,LCM,fact[maxn],cnt;
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		else{
			n=b-a;cnt=0;LCM=a/gcd(a,b)*b;ans=0x3f3f3f3f3f3f3f3f;
			for(int i=1;i*i<=n;i++){
				if(n%i==0){
					if(i*i==n)fact[++cnt]=i;
					else{
						fact[++cnt]=i;
						fact[++cnt]=n/i;
					}
				}
			}
			sort(fact+1,fact+cnt+1);
			d=b-(b/n-1)*n;
			for(int i=cnt;i>=1;i--){
				if(n*(fact[i]+1)/fact[i]>=d){
					x=n*(fact[i]+1)/fact[i]-d;
					y=(a+x)/gcd(a+x,b+x)*(b+x);
					if(y<ans)ans=y;
					else break;
				}
			}
			printf("%lld\n",min(LCM,ans));
		}
	}
	return 0;
} 
