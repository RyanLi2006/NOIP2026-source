#include<bits/stdc++.h>
using namespace std;
static inline int read(){
	char c;int a=0;
	while(!isdigit(c=getchar()));
	do a=a*10+(c^48);while(isdigit(c=getchar()));
	return a;
}
int a,b,del;
long long cal(int i){
	int t=(b+i-1)/i;
	return 1ll*i*t*(t+del/i);
}
void solve(){
	a=read(),b=read();
	if(a==b)return printf("%d\n",a),void();
	if(a<b)a^=b^=a^=b;
	del=a-b;
	long long ans=1ll*a*b;
	for(int i=1;i*i<=del;++i)if(del%i==0)ans=min(ans,min(cal(i),cal(del/i)));
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int t=(read(),read());
	while(t--)solve();
	return 0;
}
