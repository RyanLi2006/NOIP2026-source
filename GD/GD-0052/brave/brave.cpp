#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
bool Mbe;
#define fi first
#define se second
#define chkmin(x,y) (x=min(x,y))
#define chkmax(x,y) (x=max(x,y))
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> PII;
typedef pair<ll,int> PLI;
const int N=5e5+5;
const int K=20;
const int inf=1e9;
int n,q,a[N],x[N],y,lg[N];
ll b,r,s[N],fp[K][N],fq[K][N];
inline void init(){
	for(int i=1;i<=n;++i) fp[0][i]=a[i]-s[i-1];
	for(int i=1;i<=n;++i) fq[0][i]=a[i]+s[i];
	for(int i=2;i<=n;++i) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=lg[n];++j)
		for(int i=1;i+(1<<j)-1<=n;++i){
			fp[j][i]=max(fp[j-1][i],fp[j-1][i+(1<<j-1)]);
			fq[j][i]=max(fq[j-1][i],fq[j-1][i+(1<<j-1)]);
		}
}
inline ll queryp(int l,int r){
	int k=lg[r-l+1];
	return max(fp[k][l],fp[k][r-(1<<k)+1]);
}
inline ll queryq(int l,int r){
	int k=lg[r-l+1];
	return max(fq[k][l],fq[k][r-(1<<k)+1]);
}
inline int findr(int p,ll v,ll t){
	int l=p,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r>>1);
		if(v<queryp(p,mid)||x[mid]-x[p]>t) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
inline int findl(int p,ll v,ll t){
	int l=1,r=p,ans=0;
	while(l<=r){
		int mid=(l+r>>1);
		if(v<queryq(mid,p)||x[p]-x[mid]>t) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
void solve(){
	read(n),read(q);
	for(int i=1;i<=n;++i) read(a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) read(x[i]);
	init();
	while(q--){
		read(b),read(y),read(r);
		int p=lower_bound(x+1,x+n+1,y)-x;
		if(p==n+1||x[p]-y>r){
			write(b),putchar(' ');
			continue;
		}
		r-=x[p]-y;
		int pl=p-1,pr=p,dir=1;
		while(r>=0){
			if(dir&1){
				if(pr==n+1) break;
				int pos=findr(pr,b-s[pr-1],r);
				if(pos==n+1){
					b+=s[n]-s[pr-1];
					break;
				}
				r-=x[pos]-x[pr],b+=s[pos-1]-s[pr-1],pr=pos,dir=0;
			}
			else{
				if(!pl) break;
				int pos=findl(pl,b+s[pl],r);
				if(!pos){
					b+=s[pl];
					break;
				}
				r-=x[pl]-x[pos],b+=s[pl]-s[pos],pl=pos,dir=1;
			}
//			cerr<<"Move "<<pl<<' '<<pr<<' '<<b<<'\n';
			if(r<0||b<a[pr]&&b<a[pl]||x[pr]-x[pl]>r) break;
			r-=x[pr]-x[pl];
		}
		write(b),putchar(' ');
	}
	putchar('\n');
}
bool Med;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=1,T=1;
	read(c),read(T);
	while(T--) solve();
	return 0;
}
