#include<bits/stdc++.h>
using namespace std;
#define FOR(i,a,b) for(int i=a;i<=(int)b;i++)
#define FOR1(i,a,b)  for(int i=a;i<(int)b;i++)
#define ROF(i,a,b) for(int i=b;i>=(int)a;i--)
#define ll long long
#define ull unsigned long long
const int N=1e6+10;
const ll inf=1e18+10;
const ll mod=1e9+7;
using Vl=vector<int>;
using PI=array<int,2>;
int cid,T,n,p,a[N],b[N],ans=0,id[N],c[N];
bool nd[N];
inline ll fp(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		(x*=x)%=mod;y>>=1;
	}return res;
} 
inline void Add(int &x,int y){(x+=y)<mod||(x-=mod);}
inline void pfs(int dep){
	if(dep==n+1){
		FOR(i,1,n) id[i]=i,nd[i]=0;
		FOR(i,1,n) if(a[i]!=b[i]) nd[b[i]]|=1;
		bool ok=0;
		do{
			bool ck=1;
			FOR(i,1,n){
				c[i]=a[i];
			}
			FOR(i,1,n){
				int x=id[i],l=-1,r=-1;
				if(!nd[x]) continue;
				FOR(j,1,n) if(b[j]==x){l=j;break;}
				ROF(j,1,n) if(b[j]==x){r=j;break;}
				if(l==-1) continue;
				l=min(l,x),r=max(x,r);
				FOR(j,l,r) c[j]=x;
			}
			FOR(i,1,n) if(b[i]!=c[i]){ck=0;break;}
			if(ck){ok=1;break;}
		}while(next_permutation(id+1,id+n+1));
		if(ok){
//			cout<<"ok ";
//			FOR(i,1,n) cout<<b[i]<<" \n"[i==n];
			ll res=0;
			FOR(i,1,n) res+=b[i];
			Add(ans,fp(p,res));
		}return ;
	}
	if(!a[dep]) b[dep]=0,pfs(dep+1);
	FOR(i,1,n) b[dep]=i,pfs(dep+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>p;ans=0;
		FOR(i,1,n) cin>>a[i];
		pfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

