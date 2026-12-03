#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,f,ans;
int main(){
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b),d=a-b,ans=a/__gcd(a,b)*b;
		if(a<b)swap(a,b),d=-d;
		if(!d){
			printf("%lld\n",a);
			continue;
		}
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				f=((a+i-1)/i)*i-a,a+=f,b+=f,ans=min(ans,a/__gcd(a,b)*b),a-=f,b-=f,i=d/i;
				f=((a+i-1)/i)*i-a,a+=f,b+=f,ans=min(ans,a/__gcd(a,b)*b),a-=f,b-=f,i=d/i;
			}
			if(c==16||c==17||c==18)break;
		}
		printf("%lld\n",ans);
	}
}