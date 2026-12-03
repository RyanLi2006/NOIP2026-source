#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll in(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')f=(ch=='-')?(-1):(f),ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void out(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)out(x/10);
	putchar((x%10)^48);
}
ll c,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=in();T=in();
	while(T--){
		a=in();b=in();
		if(a>b)swap(a,b);
		b-=a;
		if(!b){
			out(a);puts("");
			continue;
		}
		ll ans=1e18,x;
		for(ll g=1;g*g<=b;g++){
			if(b%g==0){
				x=(a+g-1)/g*g-a;
				ans=min(ans,(a+x)*(a+b+x)/g);
				x=(a+(b/g)-1)/(b/g)*(b/g)-a;
				ans=min(ans,(a+x)*(a+b+x)/(b/g));
			}
		}
		out(ans);puts("");
	}
	return 0;
}
