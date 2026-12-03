#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100;
ll read(){
	ll res=0,F=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())	
		if(ch=='-') F=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())
		res=res*10+ch-'0';
	return res*F; 
}
ll a,b,c; int cnt=0;
ll p[N],ans=1e18;

ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}

int main(){
	//freopen("chord2.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T; cid=read(); T=read();
	while(T--){
		a=read(); b=read(); c=abs(a-b);
		ans=1e18; a=min(a,b); b=a+c;
		cnt=0; int d=c;
		for(int i=2;i<=sqrt(c);i++) {
			while(d%i==0) {p[cnt++]=i;d/=i;}
		}
		if(d>1) p[cnt++]=d;
		int U=(1<<cnt)-1;
		//printf("%d %d %d %d %d\n",a,b,c,cnt,U);
		for(int mask=0;mask<=U;mask++){
			ll m=1;
			for(int i=0;i<cnt;i++) {
				if((mask>>i)&1) m*=p[i];
			}
			//printf("%d\n",m);
			if(m<a) continue;
			//printf("%d %d\n",m,(c/m)+1);
			ans=min(ans,1ll*m+c);
		}
		ans=min(ans,1ll*a/gcd(a,b)*b);
		printf("%lld\n",ans);
	}
}
