#include<bits/stdc++.h>
using namespace std;

typedef long long ll;


int c,T;
ll a,b,yue,ans;

ll gcd(ll x,ll y){
	ll tem;
	if(x<y) swap(x,y);
	if(y==0) return x;
	tem=gcd(y,x%y);
	return tem;
} 

void work(ll x,ll y){
	while(x<=ans&&y<=ans&&x<=b){
		x++,y++;yue=gcd(x,y);
		ans=min(ans,x*y/yue);
	}
	return ;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		yue=gcd(a,b);
//		printf("%lld\n",yue); 
		
		if(abs(a-b)==1){
			printf("%lld\n",a*b);
		}
		else if(yue==a){
			printf("%lld\n",b);
		}
		else if(yue==b){
			printf("%lld\n",a);
		}
		else{
			ans=a*b/yue;
			work(a,b);
			printf("%lld\n",ans);
		}
	} 
	
	
	
	
	return 0;
} 
