#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 500114
//const ll inf=((1LL<<60)-1);
int x[N];
ll a[N];
ll suma[N];//a的前缀和 
struct cha {
	int y,id;//初始坐标、挑战编号 
	ll b,r;//勇者初始攻击力、挑战时长
}c[N];
bool cmp(const cha&ax,const cha&by) {
	return ax.y>by.y;
}
int nxt[N],pas[N];//前后
ll tim[N];
ll br[N];//攻击力时刻 
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cid,T;
	cin>>cid>>T;
	while(T--) {
		int n,nq;
		cin>>n>>nq;
		for(int i=1;i<=n;i++) cin>>a[i];
		ll ma=0;
		for(int i=1;i<=n;i++) {
			ma=max(ma,a[i]);
			suma[i]=suma[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=nq;i++) {
			cin>>c[i].b>>c[i].y>>c[i].r;
			c[i].id=i;
		}
		int cnt=0;
		for(int i=1;i<=nq;i++) {
			int pos0=lower_bound(x+1,x+n+1,c[i].y)-x;
			if(pos0>n) {
				cout<<c[i].b;
				cout<<" ";
				continue; 
			}
			ll bsum=c[i].b;//攻击力当前 
			for(int i=1;i<=n+1;i++) pas[i]=i-1;
			for(int i=0;i<=n;i++) nxt[i]=i+1;
			bool rev=false;
			bool pas2=false;//上次失败没？ 
			ll rsum=x[pos0]-c[i].y;
			int cnt=0;
			bool nee1=false;//需要优化性处理？
			while(true) {
				if(cnt>=n||pos0<=0||pos0>=n+1||rsum>c[i].r) break;
				if(bsum<a[pos0]) {
					if(rev) {
						if(nxt[pos0]<=n) rsum+=x[nxt[pos0]]-x[pos0];
						else rsum=c[i].r+1;
						pos0=nxt[pos0];
					}
					else {
						if(nxt[pos0]>=1) rsum+=x[pos0]-x[pas[pos0]];
						else rsum=c[i].r+1;
						pos0=pas[pos0];
					}
					rev^=1;
					if(pas2) break;
					pas2=true;
				}
				else {
					bsum+=a[pos0];
					tim[++cnt]=rsum;
					br[cnt]=bsum;
					nxt[pas[pos0]]=nxt[pos0];
					pas[nxt[pos0]]=pas[pos0];
					if(bsum>=ma) {//已经一往无前了 
						nee1=true;
						break; 
					}
					if(rev) {
						if(nxt[pos0]>=1) rsum+=x[pos0]-x[pas[pos0]];
						else rsum=c[i].r+1;
						pos0=pas[pos0];
					}
					else {
						if(nxt[pos0]<=n) rsum+=x[nxt[pos0]]-x[pos0];
						else rsum=c[i].r+1;
						pos0=nxt[pos0];
					}
					pas2=false;
				}
			}
			ll ans=0;
			if(nee1) {
				ll res=c[i].r-rsum;//剩余时间 
				if(rev) {//反向的 
					int pos2=lower_bound(x+1,x+n+1,x[pos0]-res)-x;
					ans=bsum+suma[pos0-1]-suma[pos2-1];
				}
				else {
					int pos2=upper_bound(x+1,x+n+1,x[pos0]+res)-x-1;
					ans=bsum+suma[pos2]-suma[pos0];
				}
			}
			else ans=max(c[i].b,br[upper_bound(tim+1,tim+cnt+1,c[i].r)-tim-1]);
			cout<<ans;
			cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
