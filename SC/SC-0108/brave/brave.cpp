#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
char buf[1<<20],*p1=buf,*p2=buf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
inline void read(int&x){
	char ch=gc();bool z=0;x=0;
	while(!isdigit(ch)){if(ch=='-')z=1;ch=gc();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=gc();
	if(z)x=-x;
}
char out[1<<20],*p3=out;
#define flush() (fwrite(out,1,p3-out,stdout),p3=out)
#define pc(x) (p3==out+(1<<20)&&flush(),*p3++=(x))
inline void write(int x){
	char s[20];int t=0;
	if(x<0)x=-x,pc('-');
	do{s[++t]=x%10+48,x/=10;}while(x);
	while(t)pc(s[t--]);
}
int lg2[N];
struct ST{
	int f[20][N];
	void build(int n,int*a){
		for(int i=1;i<=n;i++)f[0][i]=a[i];
		for(int j=1;j<20;j++)
			for(int i=1;i<=n-(1<<j)+1;i++)
				f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
	}
	int qry(int l,int r){
		int k=lg2[r-l+1];
		return f[k][l]>f[k][r-(1<<k)+1]?f[k][l]:f[k][r-(1<<k)+1];
	}
}st1,st2;
int n,q,a[N],b[N],pre[N],suf[N];
void MAIN(){
	read(n),read(q);
	for(int i=1;i<=n;i++)read(a[i]);
	a[0]=a[n+1]=0;
	for(int i=1;i<=n;i++)read(b[i]);
	b[0]=-1e11,b[n+1]=1e11;
	pre[0]=suf[n+1]=0;
	for(int i=1;i<=n;i++)pre[i]=a[i]+pre[i-1];
	for(int i=n;i>=1;i--)suf[i]=a[i]+suf[i+1];
	for(int i=1;i<=n;i++)a[i]-=pre[i-1];
	st1.build(n,a);
	for(int i=1;i<=n;i++)a[i]+=pre[i-1];
	for(int i=1;i<=n;i++)a[i]-=suf[i+1];
	st2.build(n,a);
	for(int i=1;i<=n;i++)a[i]+=suf[i+1];
	for(int x,y,z;q--;){
		read(x),read(y),read(z);
		int t=lower_bound(b+1,b+n+1,y)-b;
		int y1=t-1,y2=t;
		z-=b[y2]-y;
		for(int op=1;z>=0;op^=1,z-=b[y2]-b[y1]){
			int xx=x+pre[y2-1]-pre[y1];
			if(xx<a[y2]&&xx<a[y1])break;
			if(op==1){
				if(y2>n)break;
				if(xx<a[y2])continue;
				int l=y2,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(st1.qry(y2,mid)<=x-pre[y1])l=mid+1;
					else r=mid-1;
				}
				int ll=upper_bound(b+y2,b+n+1,b[y2]+z)-b;
				if(ll<=l){y2=ll;break;}
				z-=b[l]-b[y2],y2=l;
				if(y2>n)break;
			}else{
				if(y1<1)break;
				if(xx<a[y1])continue;
				int l=1,r=y1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(st2.qry(mid,y1)<=x-suf[y2])r=mid-1;
					else l=mid+1;
				}
				int rr=lower_bound(b+1,b+y1+1,b[y1]-z)-b-1;
				if(rr>=r){y1=rr;break;}
				z-=b[y1]-b[r],y1=r;
				if(y1<1)break;
			}
		}
		write(x+pre[y2-1]-pre[y1]);
		if(q)pc(' ');
	}
	pc('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(int i=2;i<N;i++)lg2[i]=lg2[i>>1]+1;
	int T;read(T),read(T);while(T--)MAIN();
	return flush(),0;
}