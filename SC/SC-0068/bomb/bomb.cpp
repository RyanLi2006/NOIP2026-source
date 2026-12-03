#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=13,M=(1<<12)+5,K=23;
vector<int> v[N];
bool dp[N][M][K][N];
bool vis[N],flag[N],Vis[N];
int du[N],st[N],top,sum,maxn;
struct edge{int x,y;}a[N],b[N];
struct node{int x,s,num1,num2;};
//dp[i][s][x][y] : 拆除状态为 s，当前在 i 上，还有 x 个移动，y 个传送 

inline int read(){
	int s=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*f;
}

inline void dfs(int x){
	st[++top]=x;
	vis[x]=1,Vis[x]=1;
	for(int y:v[x])
		if(!vis[y] && flag[y]) dfs(y);
}

inline void Dfs(int x,int fa){
	int now=min(a[x].x+maxn,a[x].y);
//	cerr<<x<<" "<<now<<"\n";
	sum+=now;maxn=max(maxn,now);
	for(int y:v[x])
		if(flag[y] && y!=fa) Dfs(y,x);
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) a[i]={read(),read()};
		for(int i=1;i<n;i++){
			int x=read(),y=read();b[i]={x,y};
			v[x].push_back(y);
			v[y].push_back(x);
		}
		while(q--){
			queue<node> Q;
			int x=min(read(),2*(n-1)),y=min(n-1,read());
			for(int i=1;i<=n;i++)
				for(int j=0;j<(1<<n);j++)
					for(int X=0;X<=x;X++)
						for(int Y=0;Y<=y;Y++) dp[i][j][X][Y]=0;
			for(int i=1;i<=n;i++){
				int now=((1<<n)-1)^(1<<(i-1));
				dp[i][now][x][y]=1;
				if(x) Q.push({i,now,x,y});
			}
			while(!Q.empty()){
				int x=Q.front().x,s=Q.front().s,num1=Q.front().num1,num2=Q.front().num2;Q.pop();
				//1.在 x 走一步
				for(int y:v[x]){
					int ne=s;
					if(s&(1<<(y-1))) ne^=(1<<(y-1));
					if(!dp[y][ne][num1-1][num2]){
						dp[y][ne][num1-1][num2]=1;
						if(num1!=1) Q.push({y,ne,num1-1,num2});
					}
				} 
				//2.传送
				if(num2>0){
					for(int y=1;y<=n;y++){
						if(s&(1<<(y-1))) continue;//没拆掉不能传
						if(!dp[y][s][num1][num2-1]){
							dp[y][s][num1][num2-1]=1;
							if(num1!=0) Q.push({y,s,num1,num2-1});
						} 
					} 
				}
			}
			//去找所有 num1=0 && num2=0 的状态，处理信息
			int ans=1e18;
			for(int i=0;i<(1<<n);i++){
				//先确定能否以 i 作为状态 
				bool tag=0;
				for(int x=1;x<=n;x++)
					if(dp[x][i][0][0]){tag=1;break;}
				if(tag){
					/*
					找到所有连通块
					对于每一个连通块，枚举从哪个点开始点燃最优 
					*/
//					cerr<<i<<"\n";
					for(int x=1;x<=n;x++) du[x]=vis[x]=0; 
					for(int x=1;x<=n;x++) flag[x]=((i&(1<<(x-1)))?1:0);
					int now=0;
					for(int x=1;x<=n;x++){
						if(i&(1<<(x-1)) && !vis[x]){
							for(int j=1;j<=n;j++) Vis[j]=0;
							top=0;dfs(x);
//							cerr<<top<<"\n";
//							for(int X=1;X<=top;X++) cerr<<st[X]<<" ";cerr<<"\n";
							for(int j=1;j<n;j++){
								int x=b[j].x,y=b[j].y;
								if(Vis[x] && Vis[y]) du[x]++,du[y]++;
							}
							int minn=1e18;
							for(int y=1;y<=n;y++){
								if(Vis[y] && du[y]<=1){
									sum=maxn=0;
									Dfs(y,0);
//									cerr<<"\n";
									minn=min(minn,sum);
								}
							}
							now=max(now,minn);
						}
					}
					ans=min(ans,now);
				}
			}
			cout<<ans<<" ";
//			return 0;
		} 
		puts("");
//		cerr<<"\n";
		//多测记得清空
		for(int i=1;i<=n;i++) v[i].clear();
		for(int i=1;i<=n;i++) du[i]=0; 
	} 
	return 0;
}
/*
怎么读错题了。。。。。。
原来爆炸不是连锁的，是自己选啊

原来我 T4 暴力都不会写
完蛋了啊(笑)

ARIS0_0 前辈要天天开心 
SentencedFate 前辈要天天开心
KarmaticEnding 前辈要天天开心
InsanityFriezed 前辈要天天开心

事情为什么会变成这样啊 
原来 SC-0068 的意思是 NOIP 只有 68 分

T1 最后 10min 给我拍出 hack 了 
T4 读错题调了 1.5h 暴力才发现

0+60+8+0

怎么比去年还低啊，哈哈哈 

显然是拿不到省一了
还是落得一个退役的下场啊 

AFO.
*/