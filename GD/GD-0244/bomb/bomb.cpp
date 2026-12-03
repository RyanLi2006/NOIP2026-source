#include<bits/stdc++.h>
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
using namespace std;

const int N=1e6+5;

int c,T;
int n,q;
int a[N],b[N];
vector<int> e[N];
int w[N],r[N];

struct sit1 {
	
	pair<int,int> x[N];
	int v[N];
	
	bool _main() {
		if(c<15 or c>16) return false;
		rep(i,1,n) x[i]={min(a[i],b[i]),i};
		sort(x+1,x+1+n,greater< pair<int,int> >());
		int l,r;l=r=x[1].second;
		v[1]=1;
		rep(i,2,n) {
			l=min(l,x[i].second),r=max(r,x[i].second);
			v[i]=r-l+1;
		}
		rep(i,1,q) {
			if(w[i]==0) {
				printf("%d ",x[1].first);
				continue;
			}
			int tl=1,tr=n,tmid;
			while(tl<tr) {
				tmid=(tl+tr+1)>>1;
				if(v[tmid]<=w[i]) tl=tmid;
				else tr=tmid-1;
			}
			if(tr==n) printf("0 ");
			else printf("%d ",x[tr+1].first);
		}
		putchar('\n');
		return true;
	}
}sol1;

void solve() {
	scanf("%d%d",&n,&q);
	rep(i,1,n) scanf("%d%d",a+i,b+i),e[i].clear();
	rep(i,1,n-1) {
		int u,v;
		scanf("%d%d",&u,&v);
		e[u].push_back(v);
		e[v].push_back(u);
	}
	rep(i,1,q) scanf("%d%d",w+i,r+i);
	if(sol1._main()) return ;
	return ;
}

int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) {
		solve();
	}
	return 0;
}

