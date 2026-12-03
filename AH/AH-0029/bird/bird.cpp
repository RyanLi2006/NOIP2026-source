#include<cstdio>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
#define f(x,y,z) for(int x=y;x<=z;x++)
#define g(x,y,z) for(int x=y;x>=z;x--)
#define pb push_back
#define N 1005
#define ll long long
#define ull unsigned long long
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=a*10+c-'0';
		c=getchar();
	}
	return a*f;
}
const int mod=1e9+7;
const ll mod2=1e13+7;
int cc,n,p,a[N],b[N],ans;
map<ull,bool>vis;
int ls[N];
int ksm(int a,int b){
	int s=1;
	while(b){
		if(b&1)s=s*1ll*a%mod;
		a=a*1ll*a%mod,b/=2;
	}
	return s;
}
void get(){
	ll hs=0;
	f(i,1,n){
		int f=0;
		f(j,i,n){
			if(b[j]==i&&f>=j)return;
			if(b[j]>i)f=max(f,b[j]);
		}
	}
	int cnt=0;
	f(i,1,n){
		if(b[i]==0&&a[i])b[i]=a[i];
		hs=(hs*23333%mod2+b[i])%mod2,cnt+=b[i];
	}
	if(vis[hs])return;
	vis[hs]=1,ans=(ans+ksm(p,cnt))%mod;
}
void dfs(int u,int la,int ma){
	if(u>n){
		get();
		return;
	}
	f(i,la+1,ma)b[u]=i,dfs(u+1,la,ma);
	f(i,max(la+1,ma+1),n)b[u]=i,dfs(u+1,la,i);
	if(ma<u)b[u]=0,dfs(u+1,u,ma);
}
void cl(){
	ans=0,vis.clear();
	n=read(),p=read();
	f(i,1,n)a[i]=read();
	dfs(1,0,0);
	printf("%d\n",ans);
}
main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cc=read();int t=read();
	while(t--)cl();
	return 0;
}