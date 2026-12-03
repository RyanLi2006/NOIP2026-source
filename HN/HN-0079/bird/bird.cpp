#include<bits/stdc++.h>
#define in(x) freopen(x".in","r",stdin)
#define out(x) freopen(x".out","w",stdout)
using namespace std;

using ll=long long;
using ull=unsigned ll;
using i128=__int128;
const int N=5005,mod=1e9+7;
const int bse=13331;

namespace IO{
	#define gc getchar_unlocked()

	template<typename T>
	inline void read(T &x){
		char c;
		int sgn=1;
		while(c=gc,c<'0'||c>'9')if(c=='-')sgn=-1;
		x=c-'0';
		while(c=gc,c>='0'&&c<='9')x=(x<<3)+(x<<1)+c-'0';
		x*=sgn;
	}

	template<typename T>
	inline void write(T x){
		if(x<0)putchar('-'),x=-x;
		if(x/10)write(x/10);
		putchar((char)(x%10+'0'));
	}

	#undef gc
}
using IO::read;
using IO::write;

int n,p;
int a[N],dp[N][N],sum[N],ans;
ull hs[N],pw[N];

map<array<int,7>,bool> mp;

inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=1ll*a*res%mod;
		a=1ll*a*a%mod;
		b>>=1;
	}
	return res;
}

inline bool eq(int l,int r,int color){
	return (hs[r]-hs[l-1]*pw[r-l+1])*(bse-1)==(pw[r-l+1]-1)*color;
}

inline void dfs(array<int,7> x){
	int sum=0;
	for(int i=1;i<=n;i++)sum+=x[i];
	(ans+=qpow(p,sum))%=mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int c=l;c<=r;c++){
				array<int,7> t=x;
				for(int i=l;i<=r;i++)
					t[i]=c;
				if(!mp.count(t))mp[t]=true,dfs(t);
			}
		}
	}
}

void init(){
	pw[0]=1;
	for(int i=1;i<=5000;i++)
		pw[i]=pw[i-1]*bse;
}

void Solve(){
	read(n);read(p);
	for(int i=1;i<=n;i++){
		read(a[i]);
		hs[i]=hs[i-1]*bse+a[i];
	}
	if(n<=6){
		ans=0;
		mp.clear();
		array<int,7> t;
		for(int i=1;i<=n;i++)
			t[i]=a[i];
		mp[t]=true;
		dfs(t);
		write(ans);putchar('\n');
		return;
	}
	sum[0]=1;
	for(int i=1;i<=n;i++){
		sum[i]=0;
		int pp=1;
		for(int j=0;j<=n;j++){
			int P=pp;
			dp[i][j]=0;
			for(int c=i;c>=1;c--){
				if(c<=j&&j<=i||eq(c,i,j))
					(dp[i][j]+=(sum[c-1]-dp[c-1][j]+mod)%mod*P%mod)%=mod;
				P=1ll*P*pp%mod;
			}
			(sum[i]+=dp[i][j])%=mod;
			pp=1ll*pp*p%mod;
		}
	}
	write(sum[n]);putchar('\n');
}

int main(){
	in("bird");out("bird");
	init();
	int c,T;
	read(c);read(T);
	while(T--){
		Solve();
	}
	return 0;
}