#include<bits/stdc++.h>
using namespace std;
int t;
long long a,b,x,ans,tmp;
void check(long long k){
	x=((-a)%k+k)%k;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%*d%d",&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			ans=a;
		}
		else{
			if(a<b){
				swap(a,b);
			}
			tmp=a-b;
			ans=LLONG_MAX;
			for(int i=1;i*i<=tmp;i++){
				if(tmp%i==0){
					check(i);
					check(tmp/i);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
