#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T,c;
ll a,b,ans,cnt,res;
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a==1||b==1){
			ans=a*b;
			printf("%lld\n",ans);
		}
		else if(gcd(a,b)!=1){
			ans=a*b/gcd(a,b);
			printf("%lld\n",ans);
		}
		else{
			cnt=a-b;
			if(a%cnt==0){
				ans=a*b/gcd(a,b);
				printf("%lld\n",ans);
			}
			else{
				if(cnt<b){
					res=(a/cnt+1)*cnt;
					b=b+res-a;
					a=res;
					ans=a*b/gcd(a,b);
					printf("%lld\n",ans);
				}
				else{
					if(gcd(cnt,cnt/b)!=1)
						cnt=cnt/gcd(cnt,cnt/b);
					res=(a/cnt+1)*cnt;
					b=b+res-a;
					a=res;
					ans=a*b/gcd(a,b);
					printf("%lld\n",ans);
				}
			}
		}
	}
	return 0;
}
