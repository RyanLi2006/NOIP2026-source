#include<bits/stdc++.h>
using namespace std;
int c,t;
long long ans;
long long gcd(long long a,long long b){
	if(b){
		return gcd(b,a%b);
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld %lld",&a,&b);
		if(a>b){
			swap(a,b);
		}
		long long x=b-a;
		ans=a/gcd(b,a)*b;
		if(x==0 || a%x==0){
			
		}else if(a>x){
			long long k=a/x+1;
			ans=min(ans,x*(k+1));
		}else{
			for(long long i=sqrt(x);i>=1;i--){
				if(x%i==0 && (i>=a || x/i>=a)){
					if(i>=a){
						ans=min(ans,i+x);
					}
					if(x/i>=a){
						ans=min(ans,x/i+x);
					}
					break;
				}
			}
		}//不会证明，注意到这样子似乎能把大样例都过了
		printf("%lld\n",ans);
	}
}
