#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b)
		    swap(a,b);
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		if(a-b==1 || b==1){
			printf("%lld\n",a*b);
			continue;
		}
		long long d=a-b,ans1=4e18,ans2=4e18;
		bool flag=0;
		if(c>=16 && c<=18){
			if(a%d==0){
				ans1=min(ans1,a/d*b);
			}
			else{
				long long k=d-a%d;
		        long long t1=a+k,t2=b+k;
		        ans2=min(ans2,t1/d*t2);
			}
			printf("%lld\n",min(ans1,ans2));
			continue;
		}
		int lim=__gcd(a,b);
		ans1=a/__gcd(a,b)*b; 
		for(int i=lim;i*i<=d;i++){
			if(d%i!=0)
			    continue;
			int q=d/i;
			long long k=q-a%q;
		    long long t1=a+k,t2=b+k;
		    ans2=min(ans2,t1/q*t2);
		}
        printf("%lld\n",min(ans1,ans2));
    }	
	return 0;
}
