#include<bits/stdc++.h>
#define fst first
#define scd second
#define db double
#define ll long long
#define pb push_back
#define eb emplace_back
#define vi vector<int>
#define sz(x) ((int)x.size())
#define ms(f,x) memset(f,x,sizeof(f))
#define L(i,j,k) for(int i=(j);i<=(k);++i)
#define R(i,j,k) for(int i=(j);i>=(k);--i)
#define ACN(i,H_u) for(int i=H_u;i;i=E[i].nxt)
using namespace std;
//char buf[1<<20],*p1=buf,*p2=buf;
//#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
template<typename T>void rd(T&x){
	x=0;bool f=false;char ch=getchar();
	while(ch<48||ch>57)f|=ch=='-',ch=getchar();
	while(ch>=48&&ch<=57)x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	x=f?-x:x;
}
template<typename T,typename...Args>
void rd(T&x,Args&...y){rd(x),rd(y...);}
//dfs
const int mod=1e9+7;
const int maxn=5000;
const int N=maxn+10;
int mul[40];
int n,p,a[N];
//wmr
int moda(int x){return x>=mod?x-mod:x;}
//incra

//lottle
signed main(){
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;
	rd(cid,T);
	while(T--){
		rd(n,p);
		L(i,1,n)rd(a[i]);
		if(cid<=2){
			mul[0]=1;
			L(i,1,36)mul[i]=(ll)mul[i-1]*p%mod;
			map<vi,bool>f;vi b;queue<vi>q;
			b.eb(0);L(i,1,n)b.eb(a[i]);
			f[b]=true;q.push(b);
			while(!q.empty()){
				vi u=q.front();q.pop();
				L(x,1,n)L(l,1,x)L(r,x,n){
					vi v;
					for(int y:u)v.eb(y);
					L(i,l,r)v[i]=x;
					if(!f[v])f[v]=true,q.push(v);
				}
			}
			int ans=0;
			for(auto x:f){
				vi y=x.fst;
				int s=0;
				for(int z:y)s+=z;
				ans=moda(ans+mul[s]);
			}
			printf("%d\n",ans);
		}
	}
	return 0;
}

