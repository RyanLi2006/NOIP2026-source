#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf (int)(1e18)

int ce,T;

inline int read(){
	int t=0,f=1;
	register char c=getchar();
	while(c<'0'||c>'9') f=(c=='-')?(-1):(f),c=getchar();
	while(c>='0'&&c<='9') t=(t<<3)+(t<<1)+(c^48),c=getchar();
	return t*f;
}

int a,b,ans;

void calc(int x){
	if(b%x==0) ans=min(ans,a*b/__gcd(a,b));
	else{
		int tmpb=b+x-b%x,tmpa=a+x-b%x;
		ans=min(ans,tmpa*tmpb/__gcd(tmpa,tmpb));
	}
}

void solve(){
	a=read(),b=read();
	if(a<b) swap(a,b);
	if(a==b) cout<<a<<"\n";
	else if(a==b+1) cout<<a*b<<"\n";
	else{
		int p=a-b;ans=inf;
		for(int i=1;i*i<=p;i++){
			if(p%i) continue;
			calc(i),calc(p/i);
		}
		cout<<ans<<"\n";
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ce=read(),T=read();
	while(T--) solve();
	return 0;
}
//8:46 优势在我 

