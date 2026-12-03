#include<cstdio>
#include<algorithm>
using namespace std;
const int N=5e5+5;
int tc,t,n,q,cnt,atk[N],p[N],stk[N],tp,lp[N],rp[N],wt[N],nw[N],cntans;
long long s[N],ans[N],ti[N];
struct node {
	int x,y,id;
	bool operator <(const node &n1) const {
		return y<n1.y;
	}
} a[N<<1];
pair<pair<int,int>,long long> qr[N];
int read() {
	int x=0,ch=getchar(),fl=1;
	while(ch<48&&ch!='-') ch=getchar();
	if(ch=='-') {
		fl=-1;
		ch=getchar();
	}
	while(ch>=48) {
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*fl;
}
long long readll() {
	long long x=0;
	int ch=getchar();
	while(ch<48) ch=getchar();
	while(ch>=48) {
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	tc=read();t=read();
	while(t--) {
		n=read();q=read();
		for(int i=1;i<=n;i++) s[i]=s[i-1]+(atk[i]=a[i].x=read());
		for(int i=1;i<=n;i++) {
			p[i]=a[i].y=read();
			a[i].id=-i;
		}
		cnt=n;
		for(int i=1;i<=q;i++) {
			a[++cnt]={read(),nw[i]=read(),i};
			int l=1,r=n,mid;
			while(l<=r) {
				mid=(l+r)>>1;
				if(p[mid]<nw[i]) l=mid+1;
				else r=mid-1;
			}
			lp[i]=l;
			rp[i]=l-1;
			wt[i]=1;
			ti[i]=readll();
			qr[i]={{a[cnt].x,a[cnt].y},ti[i]};
		}
		sort(a+1,a+cnt+1);
		cntans=q;
		while(cntans) {
			tp=0;
			for(int i=1;i<=cnt;i++) {
				int id=a[i].id;
				if(id>0&&!wt[id]) {
					int l=1,r=tp,mid;
					long long ss=a[i].x+s[rp[id]]-s[lp[id]-1];
					while(l<=r) {
						mid=(l+r)>>1;
						if(a[stk[mid]].x<=ss) r=mid-1;
						else l=mid+1;
					}
					if(!r||nw[id]-a[stk[r]].y>ti[id]) {
						l=1;
						r=tp?-a[stk[tp]].id:0;
						while(l<=r) {
							mid=(l+r)>>1;
							if(nw[id]-p[mid]<=ti[id]) r=mid-1;
							else l=mid+1;
						}
						lp[id]=min(lp[id],l);
						ans[id]=s[rp[id]]-s[lp[id]-1]+a[i].x;
						a[i].id=0;
						--cntans;
					} else {
						if(r<tp) lp[id]=-a[stk[r]].id+1;
						ti[id]-=nw[id]-a[stk[r]].y;
						nw[id]=a[stk[r]].y;
						if(s[rp[id]]-s[lp[id]-1]+a[i].x<a[stk[r]].x) {
							if(s[rp[id]]-s[lp[id]-1]+a[i].x<atk[rp[id]+1]) {
								ans[id]=s[rp[id]]-s[lp[id]-1]+a[i].x;
								a[i].id=0;
								--cntans;
							} else wt[id]=1;
						}
					}
				} else if(id<0) {
					while(tp&&a[stk[tp]].x<=a[i].x) --tp;
					stk[++tp]=i;
				}
			}
			tp=0;
			for(int i=cnt;i;i--) {
				int id=a[i].id;
				if(id>0&&wt[id]) {
					int l=1,r=tp,mid;
					long long ss=a[i].x+s[rp[id]]-s[lp[id]-1];
					while(l<=r) {
						mid=(l+r)>>1;
						if(a[stk[mid]].x<=ss) r=mid-1;
						else l=mid+1;
					}
					if(!r||a[stk[r]].y-nw[id]>ti[id]) {
						l=tp?-a[stk[tp]].id:n+1;
						r=n;
						while(l<=r) {
							mid=(l+r)>>1;
							if(p[mid]-nw[id]<=ti[id]) l=mid+1;
							else r=mid-1;
						}
						rp[id]=max(rp[id],r);
						ans[id]=s[rp[id]]-s[lp[id]-1]+a[i].x;
						a[i].id=0;
						--cntans;
					} else {
						if(r<tp) rp[id]=-a[stk[r]].id-1;
						ti[id]-=a[stk[r]].y-nw[id];
						nw[id]=a[stk[r]].y;
						if(s[rp[id]]-s[lp[id]-1]+a[i].x<a[stk[r]].x) {
							if(s[rp[id]]-s[lp[id]-1]+a[i].x<atk[lp[id]-1]) {
								ans[id]=s[rp[id]]-s[lp[id]-1]+a[i].x;
								a[i].id=0;
								--cntans;
							} else wt[id]=0;
						}
					}
				} else if(id<0) {
					while(tp&&a[stk[tp]].x<=a[i].x) --tp;
					stk[++tp]=i;
				}
			}
		}
		for(int i=1;i<q;i++) printf("%lld ",ans[i]);
		printf("%lld",ans[q]);
		putchar('\n');
		for(int i=1;i<=cnt;i++) a[i]={0,0,0};
		cnt=tp=cntans=0;
		for(int i=1;i<=n;i++) atk[i]=p[i]=stk[i]=s[i]=0;
		for(int i=1;i<=q;i++) lp[i]=rp[i]=wt[i]=ans[i]=ti[i]=nw[i]=0;
	}
	return 0;
}
/*
Good samples
O(n \log V + q \log n \log V) cyan(4e8) 4kb????? 2.355s(on brave10) so slow | 1.353s on brave9 can I pass?
Better ? Oh I can solve it O((n+q) \log V) cyan but no time...
88~100
感觉数据可能卡不掉

游记：https://www.luogu.com.cn/article/hih6olc3 
*/
