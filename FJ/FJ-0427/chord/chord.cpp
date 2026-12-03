#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);//a´óbÐ¡
		
		if(a%b==0) printf("%lld\n",a);
		else if(a-b==1) printf("%lld\n",a*b);
		else if(a-b<=1e4){
			long long maxx=(a/(a-b)+(a%(a-b)>0))*(a-b);
			long long ans=a/__gcd(a,b)*b;
			while(a<maxx){
				a+=1,b+=1;
				long long x=__gcd(a,b);
				ans=min(ans,a/x*b);
			}
			printf("%lld\n",ans);
		}
		else{
			long long maxx=(a/(a-b)+(a%(a-b)>0))*(a-b);
			b+=maxx-a;
			long long x=__gcd(maxx,b);
			printf("%lld\n",maxx/x*b);
		}
	}
	return 0;
}
//expect 90
