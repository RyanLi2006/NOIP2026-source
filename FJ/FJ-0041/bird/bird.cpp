#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
	char ch=gc();bool o=0;
	for(;ch<'0'||ch>'9';ch=gc())
		if(ch=='-')o=1;
	for(x=0;ch>='0'&&ch<='9';ch=gc())
		x=(x<<1)+(x<<3)+(ch^48);
	if(o)x=-x;
}
int O;
constexpr int _=5005,mod=1e9+7;
inline void Add(int &x,int y){if((x+=y)>=mod)x-=mod;}
int n,p,P[_],a[_],b[_],c[_],ans;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;++i){
			c[i]=b[i];
			if(c[i]==i)c[i]=-1;
		}
		for(;;){
			bool ok=0;
			for(int i=1;i<=n;++i)if(c[i]>=0){
				if(c[i]<i){
					bool op=1;
					for(int j=c[i];j<i;++j)if(c[j]>=0)op=0;
					if(op)c[i]=-1,ok=1;
				}
				else{
					bool op=1;
					for(int j=i+1;j<=c[i];++j)if(c[j]>=0)op=0;
					if(op)c[i]=-1,ok=1;
				}
			}
			if(!ok)break;
		}
		int val=1;
		for(int i=1;i<=n;++i){
			if(c[i]>=0&&c[i]!=a[i])return;
			val=1ll*val*P[b[i]]%mod;
		}
		Add(ans,val);
		return;
	}
	for(int i=0;i<=n;++i)b[x]=i,dfs(x+1);
}
void Diving1(){
	rd(n),rd(p);
	for(int i=P[0]=1;i<=n;++i)P[i]=1ll*P[i-1]*p%mod;
	for(int i=1;i<=n;++i)rd(a[i]);
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
	fio("bird");
	int T;rd(O),rd(T);
	for(;T;--T)Diving1();
}
// 10:30
// AFO NOIP2026