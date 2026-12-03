#include<bits/stdc++.h>
#define rep(a,b,c) for(int a=b;a<=c;a++)
using namespace std;
typedef long long ll;
void dance(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
inline int read(){
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
ll get_gcd(ll a,ll b){
	if(b==0)return a;
	return get_gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/get_gcd(a,b)*b;
}
ll a,b,ans;
void res(ll x){
	ll g=(b-1)/x;
	ll delt=(g+1)*x-b;
	ans=min(ans,lcm(a+delt,b+delt));
}
void solve(){
	a=read(),b=read();
	if(a<b)swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return ;
	}
	ll w=a-b;
	ans=lcm(a,b);
	for(int i=1;1;i++){
		if(1ll*i*i>w)break;
		if(w%i==0){
			res(i);
			res(w/i);
		}
	}
	printf("%lld\n",ans);
}
int C,T;
int main(){
	dance();
	C=read(),T=read();
	while(T--){
		solve();
	}
	return 0;
}