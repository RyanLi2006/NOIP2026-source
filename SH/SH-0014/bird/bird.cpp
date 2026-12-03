#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define gc getchar()
#define pc(x) putchar(x)
inline ll rd(){ll x=0;char c=gc;bool f=0;while(c<48||c>57) c=='-'&&(f=1),c=gc;while(c>47&&c<58) x=(x<<3)+(x<<1)+(c^48),c=gc;return f?-x:x;}
inline void ot(ll x){if(x<0) pc('-'),x=-x;if(x>9) ot(x/10),pc((x%10)^48);else pc(x^48);}
const int mod=1e9+7;
ll c,t,n,p,a[5009],/*f[5009],w[5009],g[5009],F[5009][5009],*/P[25000009];
namespace solve{
	ll f[509],w[509],g[509],F[89][89][89];
	void solve(){
		memset(f,0,sizeof(f)),memset(w,0,sizeof(w)),memset(F,0,sizeof(F));
		f[0]=f[1]=1,w[0]=1;
		for(int i=1;i<=n;++i) w[i]=w[i-1]+P[i],w[i]>=mod&&(w[i]-=mod);
		for(int i=1;i<=n;++i) F[i][i][i]=P[i],F[i][i-1][i]=1;
		for(int i=2;i<=n;++i){
			f[i]=w[i-2]*p%mod*F[1][i-1][1]%mod;
			for(int j=0;j<i;++j) f[i]=(f[i]+F[j+1][i-1][1]*f[j])%mod;
			for(int l=1,r=i;r<=n;++l,++r){
				F[l][r][l]=f[r-l+1]*P[l*(r-l+1)]%mod;//来不及了 
//				for(int u=1;u<=l;++u) F[l][r][u]=f[i]*P[l*i]%mod;
			}
		}
		if(c==3){ot(F[1][n][1]),pc('\n');return;}
		g[0]=1;
		for(int i=1;i<=n;++i){
			g[i]=g[i-1];
			for(int j=1;j<=i;++j) g[i]=(g[i]+g[max(j-2,0)]*F[j][i][j])%mod; 
		}
		ot(g[n]),pc('\n');
	}
};//namespace solve
struct w{int a[7];};
bool f[7][7][7][7][7][7];
int u[109];
w x;
queue<w> q;
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	c=rd(),t=rd();
	while(t--){
		n=rd(),p=rd(),P[0]=1;//,f[0]=f[1]=1,w[0]=1;
		for(int i=1,_=n*n;i<=_;++i) P[i]=P[i-1]*p%mod;
		//for(int i=1;i<=n;++i) w[i]=w[i-1]+P[i],w[i]>=mod&&(w[i]-=mod);
		for(int i=1;i<=n;++i) a[i]=rd();//,F[i][i]=P[i];
		/*for(int i=2;i<=n;++i){
			f[i]=(f[i-1]+w[i-2]*p%mod*F[1][i-1])%mod;
			for(int j=1;j<i;++j) f[i]=(f[i]+F[j][i-1]*f[j-1])%mod;
			for(int l=1,r=i;r<=n;++l,++r) F[l][r]=f[i]*P[l*i]%mod;
		}
		for(int l=1;l<=n;++l) for(int r=l;r<=n;++r) cout<<l<<" "<<r<<" "<<F[l][r]<<"\n";
		g[0]=1;
		for(int i=1;i<=n;++i){
			g[i]=g[i-1];
			for(int j=1;j<=i;++j) g[i]=(g[i]+g[max(j-2,0)]*F[j][i])%mod; 
		}
		ot(g[n]),pc('\n');*/
		if(n>6){solve::solve();continue;}
		memset(f,0,sizeof(f)),memset(u,0,sizeof(u)),memset(x.a,0,sizeof(x.a));
		for(int i=1;i<=n;++i) x.a[i]=a[i];
		q.push(x),f[x.a[1]][x.a[2]][x.a[3]][x.a[4]][x.a[5]][x.a[6]]=1;
		while(!q.empty()){
			w z=q.front();
			q.pop();
			for(int i=1;i<=n;++i) for(int j=1;j<=i;++j) for(int k=i;k<=n;++k){
				w r=z;
				for(int l=j;l<=k;++l) r.a[l]=i;
				if(f[r.a[1]][r.a[2]][r.a[3]][r.a[4]][r.a[5]][r.a[6]]) continue;
				f[r.a[1]][r.a[2]][r.a[3]][r.a[4]][r.a[5]][r.a[6]]=1,q.push(r);
			}
		}
		for(int a=0;a<=n;++a) for(int b=0;b<=n;++b) for(int c=0;c<=n;++c) for(int d=0;d<=n;++d) for(int e=0;e<=n;++e) for(int g=0;g<=n;++g) if(f[a][b][c][d][e][g]) ++u[a+b+c+d+e+g];
		ll ans=0;
		for(int i=0;i<=n*n;++i) ans+=u[i]*P[i]%mod;
		ot(ans%mod),pc('\n');
	}
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
struct w{int a[7];};
int n=4;
bool f[7][7][7][7][7][7];
int o,p[109];
w x;
queue<w> q;
int main(){
	for(int i=1;i<=n;++i) x.a[i]=i;
	q.push(x),f[x.a[1]][x.a[2]][x.a[3]][x.a[4]][x.a[5]][x.a[6]]=1;
	while(!q.empty()){
		w z=q.front();
		q.pop();
		for(int i=1;i<=n;++i) for(int j=1;j<=i;++j) for(int k=i;k<=n;++k){
			w r=z;
			for(int l=j;l<=k;++l) r.a[l]=i;
			if(f[r.a[1]][r.a[2]][r.a[3]][r.a[4]][r.a[5]][r.a[6]]) continue;
			f[r.a[1]][r.a[2]][r.a[3]][r.a[4]][r.a[5]][r.a[6]]=1,q.push(r);
		}
	}
	for(int a=0;a<=n;++a) for(int b=0;b<=n;++b) for(int c=0;c<=n;++c) for(int d=0;d<=n;++d) for(int e=0;e<=n;++e) for(int g=0;g<=n;++g) if(f[a][b][c][d][e][g]) ++p[a+b+c+d+e+g],++o;

	return 0;
}
*/
