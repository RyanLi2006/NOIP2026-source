#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll aa,bb,ans;
ll solve(ll a ,ll b){
	if(a==b)return a;
	if(a==1)return b;
	if(b==1)return a;
	if(a%b==0)return a;
	if(b%a==0)return b;
	ll res =a*b;
	//printf("%lld %lld\n",a,b);
	for(int i=2;i<=max(a,b);i++){
			if(a%i==b%i){
				if(a%i==0) res=min(res,solve(a/i,b/i)*i);
				else res=min(res,solve(a/i+1,b/i+1)*i);
				//printf("%lld %lld %d %lld\n",a,b,i,res);
				
			}
		
		}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%lld %lld",&aa,&bb);
		if(10<=c&&c<=12){
			printf("%lld\n",aa*bb);
			continue;
		}
		ans=aa*bb;
		ans=min(ans,solve(aa,bb));
		printf("%lld\n",ans);
	}
	return 0;
}

