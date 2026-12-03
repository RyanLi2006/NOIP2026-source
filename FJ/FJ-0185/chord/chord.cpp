#include<bits/stdc++.h>
using namespace std;
#define int long long
#define cmx(a,b) a=max(a,b)
#define cmn(a,b) a=min(a,b)
const int inf=0x3f3f3f3f;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
inline void solve(){
	int x=read(),y=read();
	if (x==y){
		cout<<x<<'\n';
		return;
	}
	int d=llabs(x-y);
	int ans=2e18;
	for(int i=1;i*i<=d;i++){
		if (d%i)continue;
		int a=(x-1)/i+1,b=(y-1)/i+1;
		cmn(ans,i*a*b);
		int ii=d/i;
		a=(x-1)/ii+1,b=(y-1)/ii+1;
		cmn(ans,ii*a*b);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--)solve();
	return 0;
}
