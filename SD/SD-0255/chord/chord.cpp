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
	int gcd(int a,int b){return (!b? a:gcd(b,a%b));}
	int lcm(int a,int b){return a/gcd(a,b)*b;}
}using namespace Memory_Love; 
const int N=2e5+5;
const int INF=0x3f3f3f3f3f3f3f3fll;

int a[N],cnt; 
void Fen(int x)
{
	int i,T=0; cnt=0;
	for(i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			a[++cnt]=i;
			if(i*i!=x) a[++cnt]=x/i;
		}
		T++;
	}
//	cerr<<T<<'\n';
}

namespace Main
{
	int Solve()
	{
		int A,B; scanf("%lld%lld",&A,&B);
//		int A=read(),B=read(); return 0;
		if(A>B) swap(A,B);
		if(A==B) return A;
		int i,d=B-A,ans=lcm(A,B); Fen(d);
//		cerr<<cnt<<'\n';
		for(i=1;i<=cnt;i++)
		{
			int w=a[i];
			int t=w-A%w;
			int x=A+t,y=B+t;
//			if(d==1) cerr<<w<<' '<<t<<' '<<x<<' '<<y<<'\n';
			ans=min(ans,x/w*y);
		}
		return ans;
	}
}

bool Ending;
signed main()
{
//	freopen("A.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; scanf("%lld%lld",&c,&T);
	while(T--) printf("%lld\n",Main::Solve());
//	write(Main::Solve(),'\n');
	cerr<<"\nIt used "<<(abs(&Beginning-&Ending)/1048576)<<" MB\n";
	return 0;
} 
