#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std; 
using ll=long long;
using pii=pair<int,int>;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
inline void read(ll &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP1{
	const int N=10,mod=1e9+7,NN=2e5;
	int n,P,a[N],b[N],c[N];ll pw[N];
	int vis[NN];queue<int> q;
	int gt_id(int *a){
		int sum=0;
		for(int i=1;i<=n;i++) sum=sum*(n+1)+a[i];
		return sum;
	}
	void ps_id(int sum,int *a){
		for(int i=n;i;i--){
			a[i]=sum%(n+1);
			sum/=(n+1);
		}
	}
	ll gt_w(int *a){
		ll ans=1;
		for(int i=1;i<=n;i++) ans=ans*pw[a[i]]%mod;
		return ans;
	}
	void solve(){
		read(n);read(P);pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*P%mod;
		for(int i=1;i<=n;i++) read(a[i]);
		ll ans=gt_w(a);memset(vis,0,sizeof vis);
		int ss=gt_id(a);q.push(ss);vis[ss]=1;
		while(!q.empty()){
			int p=q.front();q.pop();ps_id(p,b);
			for(int i=1;i<=n;i++) c[i]=b[i];
			for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) for(int k=j;k<=n;k++){
				for(int t=i;t<=k;t++) b[t]=j;
				int vv=gt_id(b);
				if(!vis[vv]){
					ans=(ans+gt_w(b))%mod;
					vis[vv]=1;
					q.push(vv);
				}
				for(int t=i;t<=k;t++) b[t]=c[t];
			}
		}
		printf("%lld\n",ans);
	}
}
namespace SHEEP2{
	const int N=20,mod=1e9+7,N2=65540;
	int n,P,a[N];ll pw[N];
	ll f[N][N][N2];
	void add(ll &a,ll b){
		if((a+=b)>=mod) a-=mod;
	}
	void solve(){
		read(n);read(P);pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*P%mod;
		for(int i=1;i<=n;i++) read(a[i]);
		memset(f,0,sizeof f);f[0][0][0]=1;
		for(int i=1;i<=n;i++) for(int p=0;p<=n;p++){
			for(int j=0;j<(1<<(i-1));j++){
				for(int k=i-1;k>p;k--){
					if((j>>(k-1))&1) break;
					add(f[i][p][j],f[i-1][p][j]*pw[k]%mod);
				}
				add(f[i][p][j|(1<<(i-1))],f[i-1][p][j]);
			}
			for(int j=0;j<i;j++) for(int k=0;k<(1<<i);k++) if((k>>j)&1) add(f[i][p][k^(1<<j)],f[i][p][k]*pw[i]%mod);
			add(f[i][i][0],f[i-1][p][0]);
		}ll ans=f[n][0][0];
		if(a[1]==0) for(int i=1;i<=n;i++) add(ans,f[n][i][0]);
		printf("%lld\n",ans);
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1,c;
	read(c);read(T);
	if(c<=2) while(T--) SHEEP1::solve();
	if(c==3||c==4||c==5) while(T--) SHEEP2::solve();
//	cerr<<clock()-_<<endl;
//	cerr<<((&f1)-(&f2))/1024.0/1024.0<<endl;
	return 0;
}
