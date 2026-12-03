#include<iostream>
#include<cstdio>
#include<vector>
#include<cmath>
#include<ctime>
#include<unordered_map>
#define int long long
#define re register
using namespace std;
inline int read(){int x=0,f=1;char ch=getchar();while(ch>'9'||ch<'0'){if(ch=='-') f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}return f*x;}
inline void write(int x){if(x<0){putchar('-');x=-x;}if(x>=10) write(x/10);putchar('0'+x%10);}
const int N=5e3+2,mod=1e9+7;
int id,t,n,p,a[N],tot,tmp[N],ans=0;
unordered_map<string,int> ma;
int power(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
void dfs(int x,int c[],int cnt){
	if(cnt==n){
		string s="";
		int sum=0;
		for(re int i=1;i<=n;++i) s=s+(char)(c[i]+'0'),sum+=c[i];
		if(ma[s]!=tot){
			ma[s]=tot;
			ans+=power(p,sum);
		}
		return;
	}
	for(int j=1;j<=n;++j){
		dfs(j,c,cnt+1);
	}
	for(re int l=1;l<=x;++l){
		for(re int r=x;r<=n;++r){
			for(re int i=1;i<l;++i) tmp[i]=c[i];
			for(re int i=l;i<=r;++i) tmp[i]=x;
			for(re int i=r+1;i<=n;++i) tmp[i]=c[i];
			for(re int j=1;j<=n;++j){
				dfs(j,tmp,cnt+1);
			}
		}
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	id=read(),t=read();
	while(t--){
		ans=0;
		n=read(),p=read();
		for(re int i=1;i<=n;++i) a[i]=read();
		tot++;
		for(re int j=1;j<=n;++j){
			dfs(j,a,0);
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
