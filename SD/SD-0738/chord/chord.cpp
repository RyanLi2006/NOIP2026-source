#include<iostream>
#include<cstdio>
#include<vector>
#include<cmath>
#include<ctime>
#define int long long
#define re register
using namespace std;
inline int read(){int x=0,f=1;char ch=getchar();while(ch>'9'||ch<'0'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}return f*x;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(x>=10) write(x/10);putchar('0'+x%10);}
const int N=1e3+2;
int t,a,b,id,ans,prime[N],cnt[N],tot;
int power(int x,int y){
	int res=1;
	while(y){
		if(y&1) res*=x;
		y>>=1;
		x*=x;
	}
	return res;
}
void dfs(int x,int num){
	if(x>tot){
		int tmp=(b-1)/num+1;
		int rest=num*tmp-b;
		ans=min(ans,(a+rest)/num*(b+rest));
		return;
	}
	for(re int i=0;i<=cnt[x];++i){
		dfs(x+1,num*power(prime[x],i));
	}
}
void solve(){
	if(a==b){
		write(a);
		putchar('\n');
		return;
	}
	ans=2e18;
	int c=b-a;
	tot=0;
	for(re int i=2;i*i<=c;++i){
		if(c%i==0){
			tot++;
			prime[tot]=i;
			int res=0;
			while(c%i==0){
				c/=i;
				res++;
			}
			cnt[tot]=res;
		}
	}
	if(c>1) prime[++tot]=c,cnt[tot]=1;
	dfs(1,1);
	write(ans);
	putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	id=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a>b) swap(a,b);
		solve();
	}
	return 0;
}
