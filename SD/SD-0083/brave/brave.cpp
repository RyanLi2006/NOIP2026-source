// T

#include<bits/stdc++.h>
#define int long long
#define il inline
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rpe(i,a,b) for(int i=(a);i>=(b);--i)
#define mp make_pair
#define pii pair<int,int>
#define st first
#define nd second
#define pb push_back

using namespace std;
bool mem_beg;

const int N=5e5+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;
const int inf=1e18;

//il void read(int &x){char c;while((c=getchar())<'0'||c>'9');x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);}
il void read(int &x){char c;bool o=0;while((c=getchar())<'0'||c>'9')c=='-'&&(o=1);x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);o&&(x=-x);}
char CH[712],Z;
il void write(int x){if(!x){putchar('0');return;}Z=0;while(x)CH[++Z]=x%10+'0',x/=10;rpe(i,Z,1)putchar(CH[i]);}

#define multitest 0
int __T=1,test_id;

int n,Q,a[N],x[N],s[N];

namespace bf
{
	il void solve()
	{
		int b,y,T,los=0,tmp,L,R; bool w;
		while(Q--)
		{
			read(b),read(y),read(T);
			tmp=upper_bound(x+1,x+n+1,y)-x,T-=x[tmp]-y,y=tmp;
			L=y-1,R=y;
//			cerr<<"y : "<<tmp<<'\n';
			
			los=0,w=1;
			while(los<2&&T>=0&&y>=1&&y<=n)
			{
//				cerr<<T<<' '<<b<<'\n';
				if(b>=a[y]) b+=a[y],T-=(w?x[R+1]-x[R]:x[L]-x[L-1]),w?(++R,++y):(--L,--y),los=0;
				else T-=x[R]-x[L],y=(w?L:R),w^=1,++los;
			}
			
			write(b),putchar(' ');
		}
		putchar('\n');
	}
}

namespace treeeee
{
	int val[N];
	
	struct __segt
	{
		int v[N<<2],L,K,x[N<<2];
		
		il void build(int l,int r,int p)
		{
			if(l==r) {v[p]=val[l],x[p]=l;return;}
			int mid=l+r>>1;
			build(l,mid,p<<1),build(mid+1,r,p<<1|1);
			v[p<<1]>v[p<<1|1] ? (v[p]=v[p<<1],x[p]=x[p<<1]) : (v[p]=v[p<<1|1],x[p]=x[p<<1|1]);
		}
		
		il pii query(int l,int r,int p)
		{
			if(v[p]<=K || r<L) return mp(inf,inf);
			if(v[p]>K && l>=L) return mp(v[p],x[p]);
			int mid=l+r>>1;
			pii tmp=mid>=L?query(l,mid,p<<1):mp(inf,inf);
			return tmp.nd<=n?tmp:query(mid+1,r,p<<1|1);
		}
		
		il void bui(){build(1,n,1);}
		il pii q(int l,int k){L=l,K=k;return query(1,n,1);}
//		il void clr(){rep(i,0,n<<2|1) v[i]=x[i]=0;L=K=0;}
	} tr;
	
	il void solve()
	{
		rep(i,1,n) s[i]=s[i-1]+a[i],val[i]=a[i]-s[i-1];
		tr.bui();
		
		pii res; int tmp,r,ans,b,y,T;
		while(Q--)
		{
			read(b),read(y),read(T);
			tmp=upper_bound(x+1,x+n+1,y)-x,T-=x[tmp]-y,y=tmp;
			if(T<0) {write(b),putchar(' ');continue;}
			
			res=tr.q(y,b+s[y-1]);
			r=min(res.nd-1,n);
//			cerr<<"r = "<<r<<" , y = "<<y<<" , T = "<<T<<" , x[r]-x[y] = "<<x[r]-x[y]<<'\n';
			if(x[r]-x[y]<=T) ans=b+s[r]-s[y-1];
			else ans=b+s[upper_bound(s+1,s+n+1,x[y]+T)-s-1]-s[y-1];//,cerr<<"qwq2 -> "<<upper_bound(s+1,s+n+1,x[y]+T)-s-1<<'\n';
			write(ans),putchar(' ');
		}
		putchar('\n');
		
//		cerr<<"solvevvv\n";
		//---
		rep(i,0,n+1) val[i]=0;
	}
}

il void solve()
{
	read(n),read(Q);
	rep(i,1,n) read(a[i]); rep(i,1,n) read(x[i]);
	
//	treeeee::solve();return;
	
	if(test_id<=9) bf::solve();
	else treeeee::solve();
	
//	cerr<<"solve!!!!\n";
	
//	int b,y,T;
//	while(Q--)
//	{
//		read(b),read(y),read(T);
//	}
}

il void clear()
{
	rep(i,0,n+1) a[i]=x[i]=s[i]=0;
	n=Q=0;
}

il void init()
{
	read(test_id),read(__T);
}

bool mem_end;
signed main()
{
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout); //注：改掉调试的return 
//	ios::sync_with_stdio(0);
//	fprintf(stderr,"Memory = %.3lf MB\n\n",abs(&mem_beg-&mem_end)/1024./1024.);
//	multitest&&(cin>>__T,1);
	init();
	rep(__Ti,1,__T) solve(),__Ti^__T&&(clear(),1);
//	fprintf(stderr,"\nTime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
	return 0;
}

/*
ds
 
1~9 bf 36pts O(nq) | bf
10~12 subB 12pts O(n*max(a_i)) | segmentree
15~17 subC 12pts O((q+n)logn) | segmentree
? 18~19 subD 8pts | 预处理每个位置需要的最小 b？
? AC | 一些预处理？倍增？ 




got 1,2,3,4,5,6,7,8,9
*/
