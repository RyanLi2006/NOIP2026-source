// Y

#include<bits/stdc++.h>
#define int long long
#define il inline
#define rep(i,a,b) for(signed i=(a);i<=(b);++i)
#define rpe(i,a,b) for(signed i=(a);i>=(b);--i)
#define mp make_pair
#define pii pair<int,int>
#define st first
#define nd second
#define pb push_back

using namespace std;
bool mem_beg;

const unsigned int N=5000+5,M=6e5+5,V=6e5+5,mod=1e9+6;
const double eps=1e-9;

il void read(int &x){char c;while((c=getchar())<'0'||c>'9');x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);}
//il void read(int &x){char c;bool o=0;while((c=getchar())<'0'||c>'9')c=='-'&&(o=1);x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);o&&(x=-x);}

#define multitest 0
int __T=1,TID;

const unsigned int MOD=1e9+7;
il int fpow(int a,int b){int ans=1;for(;b;b&1&&(ans=ans*a%MOD),b>>=1,a=a*a%MOD);return ans;}

int n,p,a[N];

namespace subB
{
	int f[2][N],g[2][N];
	/*
	f(i,j) 为 i 个数放在 j 个位置的价值和 
	g(i,j) 为 i 个数放在 j 个位置的方案数 
	*/
	
	il void clear()
	{
		rep(i,0,n+1) f[0][i]=f[1][i]=g[0][i]=g[1][i]=0;
	}
	
	il void solve()
	{
		// 填 1 
		rep(j,0,n) f[0][j]=fpow(p,j),g[0][j]=1;
//		rep(i,1,n) f[0][i]+=f[0][i-1];

		// 填 2~n-1 
		bool o=0;
		rep(i,2,n-1) // i 个数 
		{
			o^=1;
			rep(j,0,n) f[o][j]=g[o][j]=0;
			rep(j,0,n) // j 个位置 
			{
				rep(k,0,j) // <i 的数占 k 个位置 
					f[o][j]+=f[o^1][k]*        fpow(p,i*(j-k)%mod)%MOD   *g[o^1][k]%MOD*(k+1)%MOD,
					//    其他数价值             ---价值----             ------方案数------- 
					g[o][j]+=g[o^1][k]*(k+1)%MOD;
				f[o][j]%=MOD,g[o][j]%=MOD; 
			}
		}
		
		// 填 n
		o^=1;
		rep(j,0,n) f[o][j]=0;
		rep(j,n,n) // 只能 n 个位置 
		{
			rep(k,0,j-1) // <i 的数占 k 个位置 
					f[o][j]+=f[o^1][k]*        fpow(p,n*(j-k)%mod)%MOD   *g[o^1][k]%MOD*(k+1)%MOD,
					//    其他数价值             ---价值----             ------方案数------- 
					g[o][j]+=g[o^1][k]*(k+1)%MOD;
			f[o][j]%=MOD,g[o][j]%=MOD; 
		}
		
		// qwq
		printf("%lld\n",(f[o][n]%MOD+MOD)%MOD);
	}
}

namespace bf3
{
	set <signed> s;
	signed pw[10];
	
	il void solve()
	{
		pw[0]=1;
		rep(i,1,9) pw[i]=pw[i-1]*10;
		
		signed t[10]={0,1,2,3,4,5,6,7,8,9},c[10]={},x,res;
		do
		{
			rep(op,0,(1<<n)-1)
			{
				rep(i,1,n) c[i]=a[i];
				rep(i,1,n) if(op>>(i-1)&1)
				{
					x=t[i];
					rep(l,1,x) rep(r,max(l,x),n)
					{
//						cerr<<l<<' '<<r<<' '<<x;
						rep(_,l,r) c[_]=x;
//						cerr<<" ---> "; rep(xx,1,n) cerr<<c[xx]; cerr<<'\n';
				res=0;
				rep(i,1,n) res+=pw[i-1]*c[i];
				s.insert(res);
					}
				}
				
//				cerr<<"res : ";  rep(xx,1,n) cerr<<c[xx]; cerr<<'\n';
				res=0;
				rep(i,1,n) res+=pw[i-1]*c[i];
				s.insert(res);
			}
		}while(next_permutation(t+1,t+n+1));
		
		signed tmp; int ans=0;
		for(set<signed>::iterator it=s.begin();it!=s.end();++it)
		{
			res=*it,tmp=0;
//			cerr<<res<<'\n';
			while(res) tmp+=res%10,res/=10;
			ans=(ans+fpow(p,tmp))%MOD;
		}
		
		printf("%lld\n",ans);
		
		s.clear();
	}
}

il void solve()
{
	scanf("%lld%lld",&n,&p); rep(i,1,n) scanf("%lld",&a[i]);
	
	if(n<=6) bf3::solve();
	else printf("%lld\n",fpow(p,(n*(n+1)/2)%mod));
	
	return;
	
	//4,5,10,12,13,20,21
//	if(TID==4||TID==5||TID==10||TID==12||TID==13||TID==20||TID==21) subB::solve();
//	else subB::solve();
}

il void clear()
{
	rep(i,0,n+1) a[i]=0;
	n=p=0;
}

il void init()
{
	scanf("%lld%lld",&TID,&__T);
}

bool mem_end;
signed main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(0);
//	fprintf(stderr,"Memory = %.3lf MB\n\n",abs(&mem_beg-&mem_end)/1024./1024.);
//	multitest&&(cin>>__T,1);
	init();
	rep(__Ti,1,__T) solve(),__Ti^__T&&(clear(),1);
//	fprintf(stderr,"\nTime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
	return 0;
}

/*
数数 

1~2 bf 8pts O(?) | dfs
x subB 4,5,10,12,13,20,21 28pts O(n^2) | dp f_{n,m} = n 个位置放 1~m 的价值和 
x subC 14,22 O(n^2*32) | dp 加一个标记 5 个非 0 位置的状压 
*/ 
