#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5005,M=1e6+5,Mod=1e9+7;
int a[N],vis[M],f[10],n,p;

inline int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*f;
}

inline int get(int x){
	int cnt=0;
	while(x) cnt+=x%10,x/=10;
	return cnt; 
}

inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%Mod;
		a=1ll*a*a%Mod,b>>=1;
	}
	return res;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) a[i]=read();
		int state=0,now=1,ans=0;f[n]=1;
		for(int i=n-1;i>=1;i--) f[i]=f[i+1]*10;
		for(int i=1;i<=n;i++) state=state*10+a[i];
		queue<int> q;q.push(state);
		memset(vis,0,sizeof vis);vis[state]=1;ans=(ans+ksm(p,get(state)))%Mod;
		while(!q.empty()){
			int x=q.front();q.pop();
			for(int num=1;num<=n;num++){//使用 num 去染 
				for(int l=1;l<=num;l++){
					for(int r=num;r<=n;r++){
						//num 染 [l,r]
						int ne=x;
						for(int y=l;y<=r;y++) ne=(ne-(x/f[y]%10)*f[y]+num*f[y]);
						if(!vis[ne]) vis[ne]=1,q.push(ne),ans=(ans+ksm(p,get(ne)))%Mod;
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
除了初始信息外，a 必定单调不降
例如 21 就是一个不合法的情况 

所以 B 性质就是本质求单调不降
直接 dp[i][now] 代表 i 位置选 now 的回响值之和
然后就是 dp[i][now]=\sum dp[i-1][last] * P^now(last<=now)
特殊的，所有点都可以转移到 now=0，last=0 显然也可以转移到所有 now

额，等等
那我是不是可以直接 dp[i][now] 代表 i 位置选 now，now 为 0 时代表不改 
然后直接转移是不是就 O(n^3) 了

我 T3 能会 76，真的假的 

是假的 /ll
比如说 323 是可行的，构造方法显然 
所以判断一个序列合法的充分必要条件是什么
刻画不出来，放弃了

性质也一个不会，写 8 分跑路了 
*/