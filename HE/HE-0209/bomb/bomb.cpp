#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string.h>
#define Tp typename
#define int long long
#define N 5005
#define mod 1000000007
using namespace std;
inline void rd(){}
template<Tp T,Tp ...Arg>
void rd(T &x,Arg&... arg){
	x=0;bool f=true;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=false;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+(c^'0');c=getchar();}
	x=f?x:-x;
	rd(arg...);
}
int c,t;
int n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	rd(c,t);
	while(t--){
		rd(n,q);
		int ans=1e9+7;
		for(int i=1,a,b;i<=n;i++){
			rd(a,b);
			ans=min(ans,min(a,b));
		}
		for(int i=1,u,v;i<n;i++){
			rd(u,v);
		}
		int w,r;
		while(q--){
			rd(w,r);
			if(w==n-1){
				printf("0\n");
				continue;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
