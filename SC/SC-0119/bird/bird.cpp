#include<bits/stdc++.h>
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define F(i,j,k) for(int i=j;i>=k;--i)
inline int read(){
	int x=0,type=1; char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-') type=-type;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*type;
}
inline void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
const int maxn=5e5+10,mod=1e9+7;
inline int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		(x*=x)%=mod; y>>=1;
	}
	return res;
}
std::vector<int> S,t;
int c,T,n,p,ans,a[maxn];
std::map<std::vector<int>,bool> map;
std::deque<std::vector<int>> q;
inline void solve(){
	n=read(); p=read(); ans=0; map.clear(); S.clear();
	f(i,1,n) a[i]=read(),S.push_back(a[i]);
	q.push_back(S); map[S]=1;
	while(!q.empty()){
		S=q.front(); q.pop_front();
		int s=0; f(i,1,n) s+=S[i-1];
		(ans+=ksm(p,s))%=mod;
		f(i,1,n) f(l,1,i) f(r,i,n){
			t=S; f(k,l,r) t[k-1]=i;
			if(map.count(t)) continue;
			q.push_back(t); map[t]=1; 
		}
	}
	write(ans); putchar('\n');
}
inline void work(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(); T=read(); while(T--) solve();
}
signed main(){work();return 0;}