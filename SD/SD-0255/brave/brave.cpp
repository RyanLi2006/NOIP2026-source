#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

namespace Memory_Love{
	int read(){ int x=0; char ch=getchar(); bool flag=1;
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar(); }
		return (flag? x:-x);}
	void write(int x,char ch=0){ if(x<0) putchar('-'),x=-x;
		static short s[40],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+'0'); if(ch) putchar(ch);}
}using namespace Memory_Love; 
const int N=5e5+5;
const int INF=0x3f3f3f3f3f3f3f3fll;
int n,m,a[N],Pos[N],sum[N];

namespace Baoli
{
	void solve()
	{
		int i,A,Now,t,L,R,Max=-INF; cin>>n>>m; //scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) cin>>a[i]; //scanf("%lld",&a[i]);
		for(i=1;i<=n;i++) cin>>Pos[i]; //scanf("%lld",&Pos[i]);
		for(i=1,sum[0]=0;i<=n+3;i++) Max=max(Max,a[i]),sum[i]=sum[i-1]+a[i];
		while(m--)
		{
			bool Flag=1; int cnt=0;//1:-> ;  0:<-
			cin>>A>>Now>>t; int It=A;
//			scanf("%lld%lld%lld",&A,&Now,&t);
			L=lower_bound(Pos+1,Pos+1+n,Now)-Pos-1;
			R=upper_bound(Pos+1,Pos+1+n,Now)-Pos;
//			cerr<<"L R "<<L<<' '<<R<<'\n';
			while(t>0)
			{
				if(A>Max)
				{
					if(Flag==0)
					{
						int W=lower_bound(Pos+1,Pos+1+L,Now-t)-Pos;
						if(Pos[W]<Now-t) break;
						W=max(W,1ll);
						if(W>n) continue;
						A+=(sum[L]-sum[W-1]);
					}
					else
					{
						int W=upper_bound(Pos+R,Pos+1+n,Now+t)-Pos-1;
						if(Pos[W]>Now+t) break;
						W=min(W,n);
						if(W<0) continue;
						A+=(sum[W]-sum[R-1]);
					}
					break;
				}
				int Nxt=(Flag==1? R:L),dist=abs(Pos[Nxt]-Now);
				if(Nxt<0 || Nxt>n) break; 
				if(dist>t) break;
				if(cnt==1 && a[Nxt]>A) break;
				if(a[Nxt]>A)
				{
					t-=dist;
					Now=Pos[Nxt];
					Flag^=1,cnt++;
				}
				else
				{
					cnt=0;
					t-=dist;
					A+=a[Nxt];
					Now=Pos[Nxt];
					if(Flag==1) R++;
					else L--;
				}
//				cerr<<A<<' '<<Now<<' '<<t<<'\n';
			}
			if(m==0) cout<<A;
			else cout<<A<<' ';//printf("%lld ",A);
		}
		cout<<'\n'; //printf("\n");
	}
}

namespace SubTaskC
{
	int f[N];
	void Cinit()
	{
		int i,Now=2*a[1]; f[1]=a[1];
		for(i=2;i<=n;i++)
		{
			if(a[i]<=Now)
			{
				Now=sum[i]+f[i-1];
//				Now+=a[i];
				f[i]=f[i-1];
			}
			else
			{
				f[i]=f[i-1]+(a[i]-Now);
				Now=f[i]+sum[i];
//				Now=f[i]*2;
			}
		}
	}
	void solve()
	{
		int i,A,Now,t; cin>>n>>m; //scanf("%lld%lld",&n,&m);
//		cerr<<n<<' '<<m<<'\n'; exit(0);
		for(i=1;i<=n;i++) cin>>a[i]; //scanf("%lld",&a[i]);
		for(i=1;i<=n;i++) cin>>Pos[i]; //scanf("%lld",&Pos[i]);
		Pos[n+1]=INF;
		for(i=1,sum[0]=0;i<=n;i++) sum[i]=sum[i-1]+a[i]; //cerr<<"AFDASF";
		Cinit(); //cerr<<"\n\nAAA";
//		for(i=1;i<=n;i++) cerr<<f[i]<<' '; cerr<<'\n';
		while(m--)
		{
			cin>>A>>Now>>t;
			
			int W1=upper_bound(Pos+1,Pos+2+n,Now+t)-Pos-1;
			int W2=upper_bound(f+1,f+1+n,A)-f-1;
//			while(f[W2]==f[W2+1]) W2++;
			int W=min(W1,W2); //if(W<0) exit(0);
			if(W>=0) A+=sum[W];
//			A=Pos[W],t-=Pos[W]-Now;
			
			
			if(m==0) cout<<A;
			else cout<<A<<' ';
//			exit(0);
		}
		cout<<'\n';
	}
}

bool Ending;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int c,T; cin>>c>>T; // scanf("%lld%lld",&c,&T);
	while(T--)
	{
//		cerr<<T<<'\n';
		if(c<=12) Baoli::solve();
//		else if(c==10 || c==11 || c==12) SubTaskB::solve();
		else if(c==15 || c==16 || c==17) SubTaskC::solve();
//		else if(c==18 || c==19) SubTaskD::solve();
		else Baoli::solve();
	}
	cerr<<"\nIt used "<<(abs(&Beginning-&Ending)/1048576)<<" MB\n";
	return 0;
} 
