#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <set>
#include <queue>
#include <map>
#include <vector>

using namespace std;

typedef long long ll;

inline ll readl(){
	ll x=0,y=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') y=-y;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c-'0');
		c=getchar();
	}
	return x*y;
}
void writel(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else writel(x/10),putchar(x%10+'0');
}
const ll MX=1e18+7;
ll solv(ll a,ll b){
	// a>b
	if(a==b) return a;
	ll d=a-b,ans=MX;
	for(ll i=1;i*i<=d;i++){
		if(d%i==0){
			if(i*i==d){
				ll p=i;
				ll a_=(a%p==0?a:a/p*p+p);
				ll b_=a_-d;
				ans=min(ans,a_*b_/p);
			}else{
				ll p=i,p_=d/i;
				ll a_=(a%p==0?a:a/p*p+p);
				ll b_=a_-d;
				ans=min(ans,a_*b_/p);
				
				a_=(a%p_==0?a:a/p_*p_+p_);
				b_=a_-d;
				ans=min(ans,a_*b_/p_);
			}
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c=readl(),T=readl();
	while(T--){
		ll a=readl(),b=readl();
		if(a<b) {ll t=a;a=b;b=t;}
		writel(solv(a,b));putchar('\n');
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}