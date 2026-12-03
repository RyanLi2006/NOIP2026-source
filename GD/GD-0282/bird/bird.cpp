#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace IO{
	template<typename T>inline void read(T &x){short f=1;x=0;
	char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();x*=f;return;}
	template<typename T,typename... Args>inline void read(T &x,Args&... args){read(x),read(args...);return;}
	template<typename T>inline void out_(T x ){if(x>9) out_(x/10);putchar(x%10+'0');return;}
	template<typename T>inline void out(T x){if(x<0) putchar('-'),x=-x;out_(x);return;}
	template<typename T,typename... Args>inline void out(T x,Args... args){out(x),putchar(' '),out(args...);return;}
	inline void endl(){putchar('\n');return;}
}using namespace IO;
char st;
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N],f[N][N],ans; 
char ed;
map<vector<int>,int>mp;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool check(vector<int>now){
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			int li=i,ri=now[i-1];
			int lj=j,rj=now[j-1];
			if(li>ri) swap(li,ri);
			if(lj>rj) swap(lj,rj);
			if(li<=lj&&rj<=ri) return 1;
			if(lj<=li&&ri<=rj) return 1;
			if(li<=j&&j<=ri&&lj<=i&&i<=rj) return 1;
		}
	}
	return 0;
}
int tot;
void dfs(vector<int>&now){
	if(mp[now]) return;
	mp[now]=1;
	tot++;
	int s=0;
	for(int i=0;i<n;i++) s=(s+now[i])%mod; 
	ans=(ans+ksm(p,s)%mod)%mod;
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			vector<int>tmp=now;
			for(int k=l+1;k<=r+1;k++){
				for(int i=l;i<=r;i++) tmp[i]=k;
				dfs(tmp);
			}
		}
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cerr<<"Memory:"<<(&st-&ed-1)/1048576.0<<"MB"<<endl;
	read(c,T);
	while(T--){
		mp.clear();
		read(n,p);
		for(int i=1;i<=n;i++) read(a[i]);
		if(n<=6){
			vector<int>now;
			for(int i=1;i<=n;i++) now.push_back(a[i]);
			ans=0;
			dfs(now);
			out(ans),endl();
		}
	}
	return 0;
}

