#include<bits/stdc++.h>
//#define int long long
using namespace std;
typedef long long ll;
using pii=pair<int,int>;
#define mkp make_pair
#define fi first
#define se second
#define chmax(x,y) ((y>x)&&(x=y))
#define chmin(x,y) ((y<x)&&(x=y))
#ifdef __unix__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc _getchar_nolock
#define pc _putchar_nolock
#endif
template<typename T>void read(T &s){
	s=0;int f=0;char c=gc();while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))s=(s<<3)+(s<<1)+(c^48),c=gc();;f&&(s=-s);
}
template<typename T>void write(T x){
	static int St[40],Top=0;if(x<0)pc('-'),x=-x;
	do St[++Top]=x%10,x/=10;while(x);while(Top)pc(St[Top--]^48);
}
constexpr int N=5005,mod=1e9+7;
void Add(int &x,int y){((x+=y)>=mod)&&(x-=mod);}
int poww(int x,int y){
	if(x==1||y==0)return 1;
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=(ll)x*x%mod;y>>=1;
	}
	return res;
}
int n,base,a[N],f[N1+5][N1*N1+5],g[N1*N1+5];
void solve(int cid){
	read(n);read(base);
	for(int i=1;i<=n;i++)read(a[i]);
	for(int S=0;S<(1<<n);S++){
		int lst=0;
		for(int i=0;i<n;i++){
			if(S>>i&1){
				for(int j=n*n;j;j--){
					for(int k=0;k<=n*n;k++){
						if(j>=k+(i-lst)*lst)g[j-k-(i-lst)*(lst)]+=f[i-lst][k];
					}
				}
			}
		}
//		for(int i=1;i<=n;i++)
	}
}
signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	signed _T=1,cid;
	f[0][0]=1;
	for(int i=1;i<=16;i++){
		for(int k=i*i;~k;k--){
			for(int j=1;j<=i;j++){
				for(int l=1;l<=i;l++){
					if(k>=j*l)Add(f[i][k].f[i-l][k-j*l]);
				}
			}
		}
	}
	read(cid);read(_T);
	while(_T--){
		solve(cid);
	}
	return 0;
}
