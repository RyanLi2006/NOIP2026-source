#include<cstdio>
#include<algorithm>
using namespace std;
int c,T;
long long a,b,t,ans,a_,b_;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%lld %lld",&a,&b);
		if(a<b)swap(a,b);
		if(a==b)printf("%lld\n",a);
		else{
			t=a-b;
			ans=a/gcd(a,b)*b;
			for(int i=1;i*i<=t;i++)if(t%i==0){
				a_=((a-1)/i+1)*i;
				b_=a_-t;
				ans=min(ans,a_/gcd(a_,b_)*b_);
				a_=((a-1)/(t/i)+1)*(t/i);
				b_=a_-t;
				ans=min(ans,a_/gcd(a_,b_)*b_);
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
