#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll gp(ll a,ll b){
	if(__gcd(a,b)==1)return a*b;
	else if(__gcd(a,b)==min(a,b))return max(a,b);
	else return a*b/__gcd(a,b);
}
ll ztr(int a,int b){
	ll ans=1e18;
	if(a==b)return a;
	else if(abs(a-b)==1)return  (ll)a*b;
	else if(max(a,b)%min(a,b)==0)return max(a,b);
	else if(a%100==0&&b%100==0)return (ll)a*b/__gcd(a,b);
	else{
		for(int i=1;i<=max(a,b)-min(a,b);i++){
			ans=min(gp((ll)(a+i),(ll)(b+i)),ans);
			
		}
		return ans;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		int a,b;
		scanf("%d%d",&a,&b);
		printf("%lld\n",ztr(a,b));
	}
	
	return 0;
}
