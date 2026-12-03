#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
typedef long long LL;
const LL INF=2e18;
inline LL read(){
	LL res=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=0;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+ch-'0';
		ch=getchar();
	}
	if(!f) return -res;
	return res;
}
LL gcd(LL a,LL b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void solve(){
	int a=read(),b=read(),x;
	LL ans=1ll*a*b/gcd(a,b);
	if(a<b) swap(a,b);
	int c=a-b;
	if(!c){ printf("%d\n",a); return; }
	for(int i=1;i<=c/i;i++){
		if(c%i!=0) continue;
		int d=i;
		x=(a+d-1)/d*d-a;
		ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
		d=c/i;
		x=(a+d-1)/d*d-a;
		ans=min(ans,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}
