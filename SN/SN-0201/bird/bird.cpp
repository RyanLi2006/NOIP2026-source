//SN-0201 苗轩豪 西安市高新一中初级中学 
#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7,N=5010;
inline long long read(){
	long long ans=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
long long qpow(long long a,long long b,long long mod){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ans;
}
long long c,t,n,m,p,ans,a[N],vis[7],b[N],d[N][7],e[N];
vector<long long>tmp;
set<vector<long long> >st;
void dfs1(long long u){
	if(u==n+1){
		if(!st.count(tmp)){
			long long tmp1=0;
			for(int i=1;i<=n;++i)tmp1+=tmp[i];
			ans+=qpow(p,tmp1,mod);
			st.insert(tmp);
		}return;
	}for(int i=1;i<=n;++i)d[i][u]=tmp[i];
	dfs1(u+1);
	for(int l=e[u];l>=1;--l){
		for(int r=e[u];r<=n;++r){
			for(int k=l;k<=r;++k){
				tmp[k]=e[u];
			}dfs1(u+1);
		}for(int i=1;i<=n;++i)tmp[i]=d[i][u];
	}
}
void check(){
	tmp.clear();
	tmp.push_back(0);
	for(int i=1;i<=n;++i){
		b[i]=a[i];
		tmp.push_back(b[i]);
	}dfs1(1);
}
void dfs(long long u){
	if(u==n+1){
		check();
		return;
	}if(u==n+1)return;
	for(int i=1;i<=n;++i){
		if(!vis[i]){
			e[u]=i;
			vis[i]=1;
			dfs(u+1);
			vis[i]=0;
		}
	}
}
void solve(){
	ans=0;
	n=read(),p=read();
	st.clear();
	ans=0;
	for(int i=1;i<=n;++i){
		a[i]=read();
	}if(c<=1){
		for(int i=1;i<=n;++i)vis[i]=0;
		dfs(1);
		write(ans);
		puts("");
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--)solve();
	return 0;
}
