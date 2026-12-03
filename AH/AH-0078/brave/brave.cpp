#include <cstdio>
#include <algorithm>
typedef long long LL;
template <typename T>
inline T read() {
	bool f=true; T x=0; char c;
	while((c=getchar())<'0') if(c=='-') f=false;
	do x=(x<<1)+(x<<3)+(c^48); while((c=getchar())>'-');
	return f?x:~x+1;
}
void write(LL x) {
	if(x>9) write(x/10);
	putchar(x%10|48);
}
namespace Case1 {
	int a[2025]; LL x[2025];
	inline void main() {
		int t; scanf("%d",&t);
		while(t--) {
			int n=read<int>(),q=read<int>();
			for(int i=0;i!=n;a[++i]=read<int>());
			for(int i=0;i!=n;x[++i]=read<int>());
			while(q--) {
				int b=read<int>(),y=read<int>(),
					s=std::lower_bound(x+1,x+n+1,y)-x;
				LL r=read<LL>(),B=b;
				if(s>n) goto End; r-=x[s]-y;
				{
					bool d=true; int fail=0;
					for(int L=s-1,R=s;r>=0;) {
						if(d)
							if(R>n) goto End;
							else if(B<a[R])
								if(fail<R) d=false,fail=R,r-=x[R]-x[L];
								else goto End;
							else B+=a[R],r-=x[R+1]-x[R],++R;
						else
							if(!L) goto End;
							else if(B<a[L]) d=true,r-=x[R]-x[L];
							else B+=a[L],r-=x[L]-x[L-1],--L;
					}
				}
				End: write(B),putchar(32);
			}
			putchar(10);
		}
	}
}
namespace Case2 {
	const int N=2e5+5;
	int a[N],b[N]; LL x[N],pre[N],ed[N],ans[N];
	struct Query {
		int b,id;
		bool operator < (const Query& other) const {
			return b<other.b;
		}
	}ask[N<<1];
	inline void main() {
		int t; scanf("%d",&t);
		while(t--) {
			int n=read<int>(),q=read<int>();
			for(int i=0;i!=n;a[++i]=read<int>(),pre[i]=pre[i-1]+a[i]);
			for(int i=0;i!=n;x[++i]=read<int>());
			for(int i=0;i!=q;ask[i].id=i,++i)
				b[i]=ask[i].b=read<int>(),
				ed[i]=read<int>(),ed[i]+=read<LL>();
			std::sort(ask,ask+q);
			int j=0; LL B=0;
			for(int i=1;i<=n && j!=q;B+=a[i++])
				while(j!=q && ask[j].b+B<a[i]) ans[ask[j++].id]=i-1;
			while(j!=q) ans[ask[j++].id]=n;
			for(int i=0;i!=q;++i,putchar(32))
				if(!ans[i]) write(b[i]);
				else if(ed[i]>=x[ans[i]]) write(b[i]+pre[ans[i]]);
				else write(b[i]+pre[std::upper_bound(x+1,x+n+1,ed[i])-x-1]);
			putchar(10);
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	short c; scanf("%hd",&c);
	if(c<=9) Case1::main();
	if(15<=c) Case2::main();
	return 0;
}
/*
0/15 1
10 7
1 1 2 4 5 8 20 40 100 1000
-9 -5 -1 1 3 7 10 20 100 1000
1 -10 30
1 -11 30
1 -12 200
22 -9 12
22 -100 222
985 -15 999
985 -1000000 1000000000000
---
82 42 82 35 203 1166 2166 
*/