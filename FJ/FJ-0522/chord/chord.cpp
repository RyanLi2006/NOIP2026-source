#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=1e18+5;
int c,t,a,b,ans;
int gcd(int x,int y){
	if(y==0)  return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}
void check(int m,int d){
	int r=m/d;
	int ka=a/d;
	if(a%d!=0) ka++;
	int kb=ka-r;
	ans=min(ans,lcm(ka*d,kb*d));
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		int ch=a-b;
		if(ch==0){
			printf("%lld\n",a);
			continue; 
		}
		ans=INF;
		for(int i=1;i<=sqrt(ch);i++){
			if(ch%i==0){
				check(ch,i);
				check(ch,ch/i);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
