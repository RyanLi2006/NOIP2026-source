#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
void upd(int a1){
	if(a1<a)return;
	int b1=b+a1-a;
	ans=min(ans,a1*b1/__gcd(a1,b1));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		ans=a*b/__gcd(a,b);
		if(a>b)swap(a,b);
		int d=b-a,mx=ceil(sqrt(d));
		for(int i=1;i<=mx;i++){
			if(d%i)continue;
			upd((a+i-1)/i*i),upd((a+d/i-1)/(d/i)*(d/i));
		}
		printf("%lld\n",ans);
	}
}