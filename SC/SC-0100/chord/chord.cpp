#include<bits/stdc++.h>
/*
8:40 开题
8:52 会了 
9:11 100pts
9:15 bl打出来了 
9:29 开始对拍 
9:35 我真牛逼，开始在Linux下对拍了 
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
	template <typename T,typename ...Args> inline void print(T x,Args ...args){
		print(x),putchar(' '),print(args...);
	}
} 

using namespace std;
using namespace FastIO;
int C,T,a,b,c;
constexpr int inf=0x3f3f3f3f3f3f3f3f;
namespace big{
	struct node{int num,cnt;}p[25];
	int cnt,mi,nxta,nxtb;
	bool prime[100005];
	void ptm(){
		prime[0]=prime[1]=1;rep(i,2,100000)if(!prime[i]){
			for(int j=i;j*i<=100000;++j)prime[j*i]=1;
		}
	}
	void calc(int num){/*cout<<num<<"  ";*/
		if(num==1)return mi=min(mi,a*b),void();
		nxta=((a-1)/num+1)*num,nxtb=((b-1)/num+1)*num;
		return mi=min(mi,nxta/num*nxtb),void();
	}
	void dfs(int stp,int num){
		if(stp==cnt+1)return calc(num);
		dfs(stp+1,num);rep(i,1,p[stp].cnt)num*=p[stp].num,dfs(stp+1,num);
	}
	void solve(){cnt=0;
		read(a,b);if(a>b)swap(a,b);c=b-a,mi=inf;
		if(a==b)return print(a),putchar('\n'),void();
//		cout<<a<<" "<<b<<" "<<c<<'\n';
		rep(i,2,sqrt(c))if(c%i==0){
//			cout<<i<<'\n';
			p[++cnt].num=i,p[cnt].cnt=0;while(c%i==0)c/=i,++p[cnt].cnt;
		}if(c>1)p[++cnt].num=c,p[cnt].cnt=1;/*cout<<cnt<<'\n';*/
		dfs(1,1);print(mi),putchar('\n');
	}
	void work(){
		ptm();
		read(T);rep(i,1,T)solve();
	} 
}

signed main(){
	hyc_cdo_jmr_baoyouwo_AC
	ztyroy_AK_NOIP2026
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(C);
	big::work();
	made_by_ztyroy
}
/*
fc/n /w D:\work\chord.ans D:\work\chord.out
*/