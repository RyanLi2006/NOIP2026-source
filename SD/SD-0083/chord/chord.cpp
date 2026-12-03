// L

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

const int N=6e5+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

//il void read(int &x){char c;while((c=getchar())<'0'||c>'9');x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);}
//il void read(int &x){char c;bool o=0;while((c=getchar())<'0'||c>'9')c=='-'&&(o=1);x=c^48;while((c=getchar())>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48);o&&(x=-x);}

#define multitest 0
int __T=1,test_id;

il int lcm(int a,int b){int c=a*b;while(a^=b^=a^=b%=a);return c/b;}
il void chmin(int &a,const int b){b<a&&(a=b);}

int a,b;

namespace bf
{
	il void solve(int k)
	{
		int ans=lcm(a,b),now;
		rep(x,0,b*k) now=lcm(a+x,b+x),now<ans&&(ans=now);
		printf("%lld\n",ans);
	}
}

namespace subB
{
	il void solve()
	{
		int ans=lcm(a,b),now,tt=min(b,b-a);
		rep(x,0,tt) now=lcm(a+x,b+x),now<ans&&(ans=now);
		printf("%lld\n",ans);
	}
}

namespace rp
{
	il void solve()
	{
		if(b-a<a)
		{
			int d=b-a,b_=(b/d+1)*d,a_=b_-b+a;
			printf("%lld\n",b_/d*a_);
		}
		else
		{
			int k=b/a;
			int l=0,r=b,mid=-1;
			while(l<r) mid=l+r+1>>1,((a+mid)*k<=b+mid)?(l=mid):(r=mid-1);
			printf("%lld\n",b+l);
		}
	}
}

namespace pai
{
	il void paipai()
	{
		rep(a,1,1099) rep(b,a,1099)
		{
			int ans1,ans2;
			
			{
				int ans=lcm(a,b),now;
				rep(x,0,b*2) now=lcm(a+x,b+x),now<ans&&(ans=now);
				ans1=ans;
			}
			
			{
				int d=b-a,ans,t;
				if(d==0) ans=a;
				else if(d==1) ans=a*b;
				
				else
				{
					ans=lcm(a,b);
					for(int i=1;i*i<=d;++i) if(!(d%i))
					{
						if((t=i)>=a) chmin(ans,lcm(t,b+t-a));
						if((t=d/i)>=a) chmin(ans,lcm(t,b+t-a));
					}
					{int d=b-a,b_=(b/d+1)*d,a_=b_-b+a; chmin(ans,b_/d*a_);}
				}
				
				ans2=ans;
			}
			
			if(ans1^ans2) printf("%lld %lld\n",a,b),exit(0);
			if(b==1099) cerr<<a<<'\n';
		}
	}
	// 1099*1099 Process exited after 72.57 seconds with return value 0
}

il void solve()
{
	scanf("%lld%lld",&a,&b),a>b&&(swap(a,b),1);
	
	{
		int d=b-a;
		if(d==0) {printf("%lld\n",a);return;}
		else if(d==1) {printf("%lld\n",a*b);return;}
	}
	
	// (a+x)|(b-a)
	int d=b-a,ans=lcm(a,b),t;
	for(int i=1;i*i<=d;++i) if(!(d%i))
	{
		if((t=i)>=a) chmin(ans,lcm(t,b+t-a));
		if((t=d/i)>=a) chmin(ans,lcm(t,b+t-a));
	}
	{int d=b-a,b_=(b/d+1)*d,a_=b_-b+a; chmin(ans,b_/d*a_);}
	printf("%lld\n",ans);
	
	return;
	
	rp::solve();return;
	
	if(test_id<=12) bf::solve(10);
	else if(test_id<=15) subB::solve();
	else rp::solve();
}

il void clear()
{
	a=b=0;
}

il void init()
{
//	pai::paipai();exit(0);
	scanf("%lld%lld",&test_id,&__T);
}

bool mem_end;
signed main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	fprintf(stderr,"Memory = %.3lf MB\n\n",abs(&mem_beg-&mem_end)/1024./1024.);
//	multitest&&(cin>>__T,1);
	init();
	rep(__Ti,1,__T) solve(),__Ti^__T&&(clear(),1);
//	fprintf(stderr,"\nTime = %.3lf\n",clock()*1e3/CLOCKS_PER_SEC);
	return 0;
}

/*
mysterious数论 

1~15 bf 75pts | 枚举 x=0~b 找 x_min 使得 (a+x)|(b+x) , x=(b-ka)/(k-1)
*/
