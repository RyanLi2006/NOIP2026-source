#include<bits/stdc++.h>
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
#define FR(i,a,b) for(int i=(a);i>=(b);i--)
#define ll long long
#define ull unsigned long long
using namespace std;
const int MAXN = 5e3 + 10;
const int mod = 1e9 + 7;

int ID;
int n,P,ans;
int a[MAXN];
int pwP[MAXN*MAXN];

void Add(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}
void Del(int &x,int y){
	x-=y;
	if(x<0) x+=mod;
}

namespace Solve12{
	// int cnt[MAXN*MAXN];
	unordered_map<ull,int>vs;
	ull Get_hsh(){
		ull res=0;
		FL(i,1,n) res=res*10+a[i];
		return res;
	}
	void dfs(ull hsh,int num){
		if(vs[hsh]) return ;
		vs[hsh]=1,Add(ans,pwP[num]);//cnt[num]++;
		int t[10];
		FL(x,1,n){
			FL(l,1,x){
				FL(r,x,n){
					bool fg=0;
					FL(i,l,r) fg|=(a[i]!=x);
					if(!fg) continue;
					FL(i,l,r) t[i]=a[i],num-=a[i],a[i]=x,num+=x;
					dfs(Get_hsh(),num);
					FL(i,l,r) num-=x,a[i]=t[i],num+=a[i];
				}
			}
		}
	}
	void solve(){
		vs.clear();
		// FL(i,1,n*n) cnt[i]=0;
		int sum=0;
		FL(i,1,n) sum+=a[i];
		dfs(Get_hsh(),sum);
		printf("%d\n",ans);
		// FL(i,0,n*n) printf("cnt[%d]=%d\n",i,cnt[i]);
	}
}

namespace Solve3{
	const int MR = (1<<16) + 10;
	int f[MR],g[MR],tp[MR];
	void solve(){
		int U=(1<<n)-1;
		FL(S,0,U)
			FR(i,n,1)
				if((S>>i-1)&1){
					tp[S]=i;break;
				}
		f[0]=1;
		FL(S,1,U) f[S]=0;
		FL(i,1,n){
			FL(S,0,(1<<i-1)-1){
				if(!S) Add(g[S],1ll*f[S]*pwP[a[i]]);
				else{
					int x=tp[S];
					for(int T=S;T;T=(T-1)&S){
						Add(g[T],1ll*f[S]*pwP[x]);
						Add(g[T^(1<<i-1)],1ll*f[S]*pwP[i]);
					}
				}
			}
			FL(S,(1<<i-1),(1<<i)-1){
				if((S>>i-1)&1)
					Add(g[S],g[S^(1<<i-1)]);
			}
			FL(S,0,U) f[S]=g[S];
			// FL(S,0,U) printf("f[%d]=%d\n",S,f[S]);
		}
		printf("%d\n",f[0]);
	}
}

void Solve(){
	scanf("%d%d",&n,&P),ans=0;
	FL(i,1,n) scanf("%d",&a[i]);
	pwP[0]=1;
	FL(i,1,n*n) pwP[i]=1ll*pwP[i-1]*P%mod;
	// if(ID==0||ID==1||ID==2) 
	Solve12::solve();
	// if(ID>=3&&ID<=9) Solve3::solve();
	return ;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int Num;
	scanf("%d%d",&ID,&Num);
	while(Num--) Solve();
}
