#include<bits/stdc++.h>
#define N 5005
#define mod 1000000007
#define il inline
#define ll long long
#define ull unsigned long long
#define P array<int,2>
#define P3 array<int,3>
#define P4 array<int,4>
#define P5 array<int,5>
using namespace std;
namespace xzz{
struct IO{
	static const int siz=(1<<21);
	char buf[siz],*p1,*p2;
	int stk[105],top;
	~IO(){clear();}
	il void clear(){fwrite(buf,1,top,stdout),top=0;}
	il void pc(char c){(top==siz&&(clear(),0)),buf[top++]=c;}
	il char gc(){return (p1==p2&&(p2=(p1=buf)+fread(buf,1,siz,stdin),p1==p2))?EOF:*p1++;}
	template<typename T>
	il IO &operator >>(T &x){
		x=0;int f=1;char c=gc();
		while(!isdigit(c)){
			if(c=='-')	f=-1;
			c=gc();
		}
		while(isdigit(c))	x=(x<<1)+(x<<3)+(c^'0'),c=gc();
		x*=f;return *this;
	}
	template<typename T>
	il IO &operator <<(T x){
		if(x==0){pc('0');return *this;}
		if(x<0)	pc('-'),x=-x;
		int pos=0;
		while(x)	stk[pos++]=x%10,x/=10;
		for(int i=pos-1;i>=0;i--)	pc(stk[i]+'0');
		return *this;
	}
	il IO &operator >>(char &c){
		c=gc();
		while(c==' '||c=='\r'||c=='\n')	c=gc();
		return *this;
	}
	il IO &operator <<(char c){pc(c);return *this;}
	il IO &operator >>(string &s){
		s="";char c=gc();
		while(c==' '||c=='\r'||c=='\n')	c=gc();
		while(c!=' '&&c!='\r'&&c!='\n')	s.push_back(c),c=gc();
		return *this;
	}
	il IO &operator <<(const char *c){
		int len=strlen(c);
		for(int i=0;i<len;i++)	pc(c[i]);
		return *this;
	}
}fin,fout;
il int add(int x,int y){return (x+y>=mod?x+y-mod:x+y);}
il int del(int x,int y){return (x-y<0?x-y+mod:x-y);}
il void pls(int &x,int y){x=add(x,y);}
il void sub(int &x,int y){x=del(x,y);}
bool beg;
int T=1;
int n,p,a[N],ans,dp[N][N],g[20][1<<16],pw[N],vis[N];
vector<P> t;
bool ed;
void newmain(){
	fin>>n>>p,a[n+1]=0,dp[n+1][n]=1,pw[0]=1;
	for(int i=1;i<=n;i++)	fin>>a[i],pw[i]=1ull*pw[i-1]*p%mod;
	for(int l=1;l<=n;l++){
		dp[l][l-1]=1;
		for(int s=0;s<(1<<n-l+1);s++){
			for(int i=l-1;i<=n;i++)	g[i][s]=0;
		}
		g[l-1][0]=1;
		for(int i=l;i<=n;i++){
			for(int s=0;s<(1<<i-l);s++){
				int lst=l-1;
				for(int j=l;j<i;j++){
					if((s>>j-l)&1)	lst=j;
				}
				for(int j=i;j>lst;j--){
					pls(g[i][s],1ull*g[i-1][s]*pw[j]%mod);
				}
				pls(g[i][s|(1<<i-l)],g[i-1][s]);
			}
			for(int j=0;j<i-l;j++){
				for(int s=0;s<(1<<i-l+1);s++){
					if((s>>j)&1)	pls(g[i][s^(1<<j)],1ull*g[i][s]*pw[i]%mod);
				}
			}
			dp[l][i]=g[i][0];
		}
	}
	t.clear();
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=a[i];j++){
			if(a[j]!=0&&a[j]<=i)	t.push_back({i,j});
		}
	}
	for(int s=0;s<(1<<n);s++){
		bool flag=1;
		for(int i=1;i<=n;i++)	vis[i]=0;
		for(auto p:t){
			int x=p[0],y=p[1];
			int o1=((s>>x-1)&1),o2=((s>>y-1)&1);
			if(o1!=o2)	flag=0;
			if(o1==1)	vis[x]=vis[y]=1;
		}
		for(int i=1;i<=n;i++){
			if(a[i]==0)	vis[i]=1;
			if(!vis[i]&&((s>>i-1)&1))	flag=0;
		}
		if(flag==0)	continue;
		int res=1,lst=0;
		for(int i=1;i<=n;i++){
			if((s>>i-1)&1)	res=1ull*res*dp[lst+1][i-1]%mod,lst=i;
		}
		res=1ull*res*dp[lst+1][n]%mod,pls(ans,res);
	}
	fout<<ans<<'\n',ans=0;
}
void main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cerr<<(&beg-&ed)/1048576.0<<'\n';
	fin>>T>>T;
	while(T--)	newmain();
}
}
signed main(){xzz::main();return 0;}

