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
const ll INF=0x3f3f3f3f3f3f3f3f;
const int maxn=5e5;
const int N=maxn+10;
int n,m,a[N],x[N];ll f[N],s[N];
//wmr

//incra

//lottle
signed main(){
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;
	rd(cid,T);
	while(T--){
		rd(n,m);int ma=0;
		L(i,1,n)rd(a[i]),ma=max(ma,a[i]),s[i]=s[i-1]+a[i];
		L(i,1,n)rd(x[i]);
		if(cid<=9||10<=cid&&cid<=12)L(i,1,m){
			ll b,t;int y;rd(b,y,t);
			int d=1;
			int l=lower_bound(x+1,x+n+1,y)-x,r=l-1;
			int cnt=0;
			while(t&&cnt<2)if(d){
				if(r==n)break;
				if(b>=ma){
					ll g=y+t;
					int k=upper_bound(x+1,x+n+1,g)-x-1;
					b+=s[k]-s[r];
					break;
				}
				t-=x[r+1]-y;
				if(t<0)break;
				y=x[r+1];
				if(b>=a[r+1])b+=a[r+1],++r,cnt=0;
				else d=0,++cnt;
			}else{
				if(l==1)break;
				if(b>=ma){
					ll g=y-t;
					int k=lower_bound(x+1,x+n+1,g)-x;
					b+=s[l-1]-s[k-1];
					break; 
				}
				t-=y-x[l-1];
				if(t<0)break;
				y=x[l-1];
				if(b>=a[l-1])b+=a[l-1],--l,cnt=0;
				else d=1,++cnt;
			}
			if(i==m)printf("%lld\n",b); 
			else printf("%lld ",b);
		}else if(15<=cid&&cid<=17){
			f[1]=-INF;
			L(i,1,n)f[i]=max(f[i-1],a[i]-s[i-1]);
			L(i,1,m){
				int b,y;ll t;rd(b,y,t);
				int p=upper_bound(f+1,f+n+1,b)-f-1;
				int q=upper_bound(x+1,x+n+1,y+t)-x-1;
				int r=min(p,q);
				if(i==m)printf("%lld\n",s[r]+b);
				else printf("%lld ",s[r]+b);
			}
		}
	}
	return 0;
}
