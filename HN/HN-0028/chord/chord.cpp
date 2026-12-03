#include<bits/stdc++.h>
using namespace std;
#define qwe(i,l,r) for(int i=(l);i<=(r);++i)
#define ewq(i,l,r) for(int i=(l);i>=(r);--i)
#define qwex(e,x) for(int e=(x);e;e=ne[e])
#define int ll
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define pc __builtin_popcountll
#define ppc __builtin_popcount
#define i128 __int128
#define low(x) ((x)&(-x))
#define fir first
#define sec second
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		f=ch=='-'?-f:f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
const int N=1e5+5;
int h[N],ne[N<<1],t[N<<1],cnt;
void add_edge(int x,int y){
	t[++cnt]=y;
	ne[cnt]=h[x];
	h[x]=cnt;
}
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int n,m;
int calc(int x){
	int qwq=(n+x-1)/x*x-n;
	return (n+qwq)/gcd(n+qwq,m+qwq)*(m+qwq);
}
void solve(){
	n=read();m=read();
	int k=abs(n-m),ans=1e18;
	if(k==0){
		cout<<n<<'\n';
		return;
	}
	for(int i=1;i*i<=k;++i){
		if(k%i==0){
			ans=min(ans,calc(i));
			if(i*i!=k)ans=min(ans,calc(k/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();int T=read();
	while(T--)solve();
}
