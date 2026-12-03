#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int nouse=1e18;
int c,t,a,b;
int get(int a,int b){
	if(b%a==0) return b;
	else return (b/a+1)*a;
}
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
void solve(){
	scanf("%lld%lld",&a,&b);
	int mn=min(a,b),mx=max(a,b),ans=a*b;
	a=mn,b=mx;
	int cha=b-a;
	if(cha==0){
		printf("%lld\n",a);
		return;
	}
	if(cha==1){
		printf("%lld\n",a*b);
		return;
	}
	for(int i=1;i*i<=cha;i++){
		if(cha%i==0){
			int x=i,y=cha/i,mul,tmpa,tmpb;
			mul=get(x,a);
			tmpa=mul,tmpb=mul-a+b;
			ans=min(ans,lcm(tmpa,tmpb));
			mul=get(y,a);
			tmpa=mul,tmpb=mul-a+b;
			ans=min(ans,lcm(tmpa,tmpb));
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
    return 0;
}

