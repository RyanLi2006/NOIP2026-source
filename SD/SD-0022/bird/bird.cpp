#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i=l;i<=r;i++)
#define ROF(i,r,l) for(int i=r;i>=l;i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define int long long
#define all(x) x.begin(),x.end()
#define fi first
#define se second 
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
const int N = 85,mod=1e9+7;
typedef pair<int,int> pii;
int a[N];
pii f[N][N][N],g[N][N],dp[N];
int R=((__int128)1<<64)/mod;
inline void add(int &x, int y){
	x+=y;
	x-=(((__int128)x*R)>>64)*mod;
	if(x>=mod)x-=mod; 
}
inline int fmod(int x){
	x-=(((__int128)x*R)>>64)*mod;
	if(x>=mod)x-=mod; 
	return x;
}
pii operator * (pii a,pii b){
	return {fmod(a.fi*b.se+b.fi*a.se),fmod(a.se*b.se)}; 
}
pii operator + (pii a,pii b){
	return {fmod(a.fi+b.fi),fmod(a.se+b.se)};
}
int pw[N*N],n,p;
namespace Sub1{
	int b[N],ans,l[N],r[N];
	vector<int> vc[N];
	int deg[N];
	bool chk(){
		FOR(i,1,n)l[i]=0,r[i]=0;
		FOR(i,1,n){
			if(b[i]!=a[i]){
				if(!l[b[i]]){
					l[b[i]]=r[b[i]]=i;
					cmax(r[b[i]],b[i]);
					cmin(l[b[i]],b[i]);
				}
				else{
					cmin(l[b[i]],i);
					cmax(r[b[i]],i);					
				}
			}
		}
		FOR(T,1,n){
			FOR(i,1,n)if(b[i]==a[i]){
				FOR(j,1,n)if(l[j]<=i&&r[j]>=i){
					if(!l[b[i]]){
						l[b[i]]=r[b[i]]=i;
						cmax(r[b[i]],b[i]);
						cmin(l[b[i]],b[i]);
					}
					else{
						cmin(l[b[i]],i);
						cmax(r[b[i]],i);					
					}
				}
			}
		}
		FOR(i,1,n)vc[i].clear(),deg[i]=0;
		FOR(i,1,n){
			if(l[i]){
				FOR(j,l[i],r[i])if(b[j]!=i){
					deg[b[j]]++;
					vc[i].push_back(b[j]);
				}
			} 
		}
		queue<int> q;
		FOR(i,1,n)if(!deg[i])q.push(i);
		int ct=0;
		while(q.size()){
			int p=q.front();q.pop();ct++;
			for(auto j:vc[p]){
				if(--deg[j]==0)q.push(j);
			}
		} 
		return ct==n;
	}
	void dfs(int x){
		if(x==n+1){
			if(chk()){
				int s=0;
				FOR(i,1,n)s+=b[i];
				add(ans,pw[s]);
			} 
			return;
		}
		if(!a[x])b[x]=0,dfs(x+1); 
		FOR(i,1,n){
			b[x]=i;
			dfs(x+1); 
		}
	}
	void solve(){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
namespace Sub2{
	int b[N],l[N],r[N],x[N];
	vector<vector<int> > vc;
	void dfs(int p){
		FOR(i,1,n)b[i]=a[i];
		FOR(i,1,p-1)FOR(j,l[i],r[i])b[j]=x[i];
		vector<int> vt;
		FOR(i,1,n)vt.push_back(b[i]);
		vc.push_back(vt);
		if(p==n+1)return;
		FOR(a,1,n)FOR(b,a,n)FOR(c,b,n){
			l[p]=a,x[p]=b,r[p]=c;
			dfs(p+1); 
		}
	}
	void solve(){
		vc.clear();
		dfs(1);
		sort(all(vc));
		vc.resize(unique(all(vc))-vc.begin());
		int ans=0;
		for(auto j:vc){
			int s=0;
			for(auto k:j)s+=k;
			add(ans,pw[s]); 
		} 
		cout<<ans<<"\n";
	}
}
void solve(){
	n=read(),p=read();
	FOR(i,1,n)a[i]=read();
	pw[0]=1;
	FOR(i,1,n*n)pw[i]=pw[i-1]*p%mod;
	if(n<=3){
		Sub2::solve();
		return;
	}
	if(n<=6){
		Sub1::solve();
		return;
	}
	FOR(i,1,n){
		g[i][i]=f[i][i][0]={pw[i],1};
		f[i][i][1]={0,1};
	}
	FOR(len,2,n){
		FOR(l,1,n-len+1){
			int r=l+len-1;
			FOR(i,0,len){
				f[l][r][i]={0,0};
				if(i)f[l][r][i]=f[l+1][r][i-1]; 
			}
			g[l][r]={0,0};
			FOR(k,l,r-1){
				FOR(i,0,r-k)f[l][r][i]=f[l][r][i]+(g[l][k]*f[k+1][r][i]);
			}
			FOR(i,1,len){
				FOR(k,l,r){
					pii pr=f[l][r][i];
					pr.fi=fmod(pr.fi*pw[k*i]);
					g[l][r]=g[l][r]+pr;
				}
			}
			f[l][r][0]=f[l][r][0]+g[l][r];
		} 
	}
	cout<<g[1][n].fi<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);	
	int c=read(),t=read();while(t--)solve();
	return 0;
}

