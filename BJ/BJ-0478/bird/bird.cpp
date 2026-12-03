#include<bits/stdc++.h>
using namespace std;
#define CO const
#define CC constexpr
#define RE return
#define VE vector
#define PB push_back
#define FOR(I,l,r) for(int I(l);I<=(r);++I)
#define FER(I,r,l) for(int I(r);I>=(l);--I)
using ll=long long;using Ci=CO int;
using Cl=CO ll;
CC int LG(Ci x){RE x==0?-1:31^__builtin_clz(x);}
CC int N=5000+5,md=1e9+7;
int n,p;
int a[N];
ll ji[N];
int b[N],c[N];
ll f[N][N];
ll g[N];
ll su;
void dfs(Ci e){
	if(e==n+1){
		FOR(i,1,n)c[i]=b[i];
		FOR(i,1,n)if(c[i]==i){
			int l=i,r=i;
			c[i]=-1;
			FOR(E,0,n){
				if(l!=1&&(c[l-1]==-1||(l<=c[l-1]&&c[l-1]<=r)))c[--l]=-1;
				if(r!=n&&(c[r+1]==-1||(l<=c[r+1]&&c[r+1]<=r)))c[++r]=-1;
			}
		}
		bool fl=1;
		FOR(i,1,n)fl&=a[i]==c[i]||c[i]==-1;
		if(!fl)RE;
		ll k=1;
		FOR(i,1,n)FOR(j,1,b[i])(k*=p)%=md;
		(su+=k)%=md;
		RE;
	}
	FOR(j,0,n){
		b[e]=j;
		dfs(e+1);
	}
}
int main(){
	freopen("bird1.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cc,T;cin>>cc>>T;while(T--){
		cin>>n>>p;
		FOR(i,1,n)cin>>a[i];
		if(cc<=2){
			su=0;
			dfs(1);
			cout<<su<<'\n';
		}else{
			ji[0]=1;
			FOR(j,1,n)ji[j]=ji[j-1]*p%md;
			FOR(j,1,n)(ji[j]+=ji[j-1])%=md;
			FOR(j,0,n)f[0][j]=1;
			FOR(i,1,n){
			f[i][i]=f[i-1][i-1]*ji[i]%md;
				FOR(k,1,i-1)
					(f[i][i]+=f[k-1][i]*f[i-k-1][i-k-1]*(ji[i]-ji[k]))%=md;
				FOR(j,i+1,n){
					f[i][j]=f[i][j-1];
					FOR(k,1,i)
						(f[i][j]+=f[k-1][j]*f[i-k][j-k-1])%=md;
				}
			}
			if(cc==3)cout<<(f[n][n]+md)%md<<'\n';
			else{

			}
		}
	}
	RE 0;
}