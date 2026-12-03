#include<algorithm>
#include<iostream>
#include<assert.h>
#include<numeric>
#include<cstring>
#include<vector>
#include<cstdio>
#include<queue>
#include<ctime>
#include<cmath>
#include<map>
#include<set>
#define infile(filename) freopen(filename".in","r",stdin)
#define outfile(filename) freopen(filename".out","w",stdout)
#define usefile(filename) infile(filename),outfile(filename)
using namespace std; typedef long long ll; typedef unsigned long long ull; typedef __int128 I;
inline char gc() { static const int BUF=1<<20; static char ch[BUF]={},*l=ch,*r=ch; return (l==r&&(r=(l=ch)+fread(ch,1,BUF,stdin),l==r))?EOF:*l++; }
template <typename T> void read(T &a) { static char ch,fushu; a=fushu=0; do ch=gc(); while(ch!='-'&&(ch<48||ch>57)); if(ch=='-') fushu=1,ch=gc(); do a=(a<<1)+(a<<3)+(ch^48),ch=gc(); while(ch>47&&ch<58); if(fushu) a=-a; }
template <typename T,typename ...Args> void read(T &a,Args &...args) { read(a),read(args...); }
template <typename T> void ckmax(T &a,T b) { if(a<b) a=b; }
template <typename T> void ckmin(T &a,T b) { if(b<a) a=b; }
const int N=500099,LogN=21;
bool ST;
int Tid,T,n,q,X[N]={},a[N]={}; ll ans[N]={};
ll limr[N][LogN]={},incr[N][LogN]={},liml[N][LogN]={},incl[N][LogN]={};
bool ED;
int main()
{
	usefile("brave");
	int i,j,cur,l,r,op; ll B,res;
	cerr<<"Use memory: "<<((&ED)-(&ST))/1048576.0<<"MiB"<<endl;
	read(Tid,T);
	for(int _=1;_<=T;++_) {
		read(n,q);
		for(i=1;i<=n;++i) read(a[i]);
		for(i=1;i<=n;++i) read(X[i]);
		for(i=1;i<n;++i) limr[i][0]=a[i+1],incr[i][0]=a[i+1];
		for(j=1;(1<<j)<=n;++j)
			for(i=1;i+(1<<j)<=n;++i) {
				limr[i][j]=max(limr[i][j-1],limr[i+(1<<(j-1))][j-1]-incr[i][j-1]);
				incr[i][j]=incr[i][j-1]+incr[i+(1<<(j-1))][j-1];
			}
		for(i=n;i>1;--i) liml[i][0]=a[i-1],incl[i][0]=a[i-1];
		for(j=1;(1<<j)<=n;++j)
			for(i=n;i-(1<<j)>=1;--i) {
				liml[i][j]=max(liml[i][j-1],liml[i-(1<<(j-1))][j-1]-incl[i][j-1]);
				incl[i][j]=incl[i][j-1]+incl[i-(1<<(j-1))][j-1];
			}
		for(i=1;i<=q;++i) {
			read(B,cur,res);
			if(cur>X[n]) { ans[i]=B; continue; }
			else {
				int _=lower_bound(X+1,X+1+n,cur)-X;
				if(res<X[_]-cur) { ans[i]=B; continue; }
				else res-=X[_]-cur,cur=_,op=1,l=cur-1,r=cur;
			}
			int fail=0;
			while(res>=0&&fail<=3) {
				if(op==1) {
					if(r>n) break;
					res-=X[r]-X[cur],cur=r;
					if(res<0) break;
					if(a[r]>B) ++fail,op=-1;
					else {
						fail=0,B+=a[r];
						for(j=__lg(n);j>=0;--j)
							if(cur+(1<<j)<=n&&B>=limr[cur][j]&&res>=X[cur+(1<<j)]-X[cur]) {
								res-=X[cur+(1<<j)]-X[cur];
								B+=incr[cur][j];
								cur+=(1<<j);
							}
						r=cur+1;
					}
				} else {
					if(l<=0) break;
					res-=X[cur]-X[l],cur=l;
					if(res<0) break;
					if(a[l]>B) ++fail,op=1;
					else {
						fail=0,B+=a[l];
						for(j=__lg(n);j>=0;--j)
							if(cur-(1<<j)>=1&&B>=liml[cur][j]&&res>=X[cur]-X[cur-(1<<j)]) {
								res-=X[cur]-X[cur-(1<<j)];
								B+=incl[cur][j];
								cur-=(1<<j);
							}
						l=cur-1;
					}
				}
			}
			ans[i]=B;
		}
		for(i=1;i<=q;++i) printf("%lld%c",ans[i]," \n"[i==q]);
	}
	cerr<<"Use time: "<<(double)clock()/CLOCKS_PER_SEC*1000.0<<"ms"<<endl;
	return 0;
}