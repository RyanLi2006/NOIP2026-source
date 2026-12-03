#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using u32=unsigned;
using u64=unsigned long long;

const int N=5e5+5,LG=19;
const i64 inf=1e18;

inline int digit(int c){
	return c>='0'&&c<='9';
}
struct Scanner{
	private:
		static const size_t bufsiz=1<<26;
		char buf[bufsiz],*p1=buf,*p2=buf;
	public:
		void read(){
			p2+=fread(p2,1,bufsiz,stdin);
		}
		template<typename T>
		Scanner&operator>>(T&x){
			x=0;
			int f=1;
			int c=*p1++;
			for(;!digit(c);c=*p1++){
				if(c=='-'){
					f=-1;
				}
			}
			for(;digit(c);c=*p1++){
				x=x*10+c-'0';
			}
			x*=f;
			return*this;
		}
};

Scanner scan;
#define cin scan

int tid;

int n,q;
i64 a[N],x[N];

i64 ps[N],ss[N];
i64 st1[LG][N],st2[LG][N];

i64 solve(i64 b,i64 y,i64 r){
	if(y>x[n]){
		return b;
	}
	int p=lower_bound(x+1,x+n+1,y)-x,q=p-1;
	for(;;){
		i64 start_b=b;
		for(int i=LG-1;i>=0;--i){
			int lst=p+(1<<i)-1;
			if(lst<=n&&b-ps[p-1]>=st1[i][p]&&x[lst]-y<=r){
				b+=ps[lst]-ps[p-1];
				r-=x[lst]-y;
				y=x[lst];
				p=lst+1;
			}
		}
		if(x[p]-y>r){
			break;
		}
		r-=x[p]-y;
		y=x[p];
		for(int i=LG-1;i>=0;--i){
			int lst=q-(1<<i)+1;
			if(lst>=1&&b-ss[q+1]>=st2[i][q]&&y-x[lst]<=r){
				b+=ss[lst]-ss[q+1];
				r-=y-x[lst];
				y=x[lst];
				q=lst-1;
			}
		}
		if(y-x[q]>r){
			break;
		}
		r-=y-x[q];
		y=x[q];
		if(b==start_b){
			break;
		}
	}
	return b;
}

void Main(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	x[0]=-inf;
	x[n+1]=inf;
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}

	ps[0]=0;
	for(int i=1;i<=n;++i){
		ps[i]=ps[i-1]+a[i];
	}
	ss[n+1]=0;
	for(int i=n;i>=1;--i){
		ss[i]=ss[i+1]+a[i];
	}
	for(int i=1;i<=n;++i){
		st1[0][i]=2*a[i]-ps[i];
		st2[0][i]=2*a[i]-ss[i];
	}
	for(int i=1;i<LG;++i){
		int p=n-(1<<i)+1;
		int q=1<<i;
		for(;p>=1&&q<=n;--p,++q){
			st1[i][p]=max(st1[i-1][p],st1[i-1][p+(1<<(i-1))]);
			st2[i][q]=max(st2[i-1][q],st2[i-1][q-(1<<(i-1))]);
		}
	}

	for(i64 b,y,r;q--;){
		cin>>b>>y>>r;
		cout<<solve(b,y,r)<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// ios::sync_with_stdio(0),cin.tie(0);
	cin.read();
	int t;
	cin>>tid>>t;
	for(;t--;){
		Main();
	}
	cerr<<"Time:"<<1.*clock()/CLOCKS_PER_SEC<<"s\n";
}