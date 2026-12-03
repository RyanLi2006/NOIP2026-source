#include<bits/stdc++.h>
/*
11:43 开题
11:49 会 40pts
12:11 伪了，只有 8pts
12:12 跳了
*/
#define hyc_cdo_jmr_baoyouwo_AC
#define ztyroy_AK_NOIP2026

#define int long long
#define made_by_ztyroy return 0;

#define rep(i,s,e) for(int i=s;i<=e;++i)
#define fep(i,s,e) for(int i=s;i<e;++i)
#define per(i,s,e) for(int i=s;i>=e;--i)
#define pef(i,s,e) for(int i=s;i>e;--i)

namespace FastIO{
	template <typename T> inline void read(T &x){
		x=0;
		T f=1,c=getchar();
		for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
		for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c^48);
		x*=f;
	}
	template <typename T,typename ...Args> inline void read(T &x,Args &...args){
		read(x),read(args...);
	}
	template <typename T> inline void print(T x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)print(x/10);
		putchar((x%10)^48);
	}
	template <typename T,typename ...Args> inline void print(T &x,Args &...args){
		print(x),putchar(' '),print(args...);
	}
} 

using namespace std;
using namespace FastIO;
int C,T,n,b,a[5005];
constexpr int mod=1e9+7;
namespace small{
	int c[10],sum,ans;
	int my_pow(int d,int z){
		int res=1;while(z){
			if(z&1)(res*=d)%=mod;
			(d*=d)%=mod,z>>=1;
		}return res;
	}
	void calc(){
		rep(i,1,n){
			if(c[i]==a[i])continue;
			else if(c[i]<i){
				fep(j,c[i],i)if(c[j]==i)return ;
			}
			else{
				pef(j,c[i],i)if(c[j]==i)return ;
			}
		}
//		rep(i,1,n)cout<<c[i]<<" ";cout<<'\n';
		sum=0;rep(i,1,n)sum+=c[i];
		(ans+=my_pow(b,sum))%=mod;
	}
	void dfs(int now){
		if(now==n+1)return calc();
		c[now]=a[now],dfs(now+1);
		rep(i,1,n)if(i!=a[now])c[now]=i,dfs(now+1);
	}
	void solve(){
		read(n,b);rep(i,1,n)read(a[i]);
		ans=0,dfs(1);print(ans),putchar('\n');
	}
	int work(){
		read(T);rep(i,1,T)solve();return 0;
	}
}
namespace sp_B{
	int dp[5005],jc[25000005];
	void solve(){
		read(n,b);rep(i,1,n)read(a[i]);jc[0]=1;rep(i,1,n*n)jc[i]=jc[i-1]*b%mod;
//		cout<<jc[1]<<'\n';
		dp[0]=1;rep(i,1,n){dp[i]=0;fep(j,0,i){
			rep(k,1,n)dp[i]+=dp[j]*jc[k*(i-j)]%mod;
			dp[i]%=mod;
		}(dp[i]+=dp[i-1])%=mod;}print(dp[n]),putchar('\n');
	}
	int work(){
		read(T);rep(i,1,T)solve();return 0;
	}
}
signed main(){
	hyc_cdo_jmr_baoyouwo_AC
	ztyroy_AK_NOIP2026
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(C);
	if(1<=C&&C<=2)return small::work(); 
	if((4<=C&&C<=5)||(C==10)||(12<=C&&C<=13)||(20<=C&&C<=21))return sp_B::work();
	made_by_ztyroy
}
/*
4 1
1 2
0
*/