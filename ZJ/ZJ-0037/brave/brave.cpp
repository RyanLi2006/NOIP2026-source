#include <bits/stdc++.h>
using namespace std;

#define db if(DEBUG)
#define printf db printf
#define ndb if(!DEBUG)
#define _sz(x) (int((x).size()))
#define _all(x) (x).begin(),(x).end()
#define pb push_back
#define expr constexpr
#define ass(x) if(!(x)) cerr<<"ERROR on line "<<__LINE__<<endl,exit(0);
template<typename T>void ckmin(T&x,const T&y) { if(y<x) x=y; }
template<typename T>void ckmax(T&x,const T&y) { if(x<y) x=y; }

#define DEBUG 0

typedef long long LL;
typedef __int128 i28;

expr int N = 5e5+5, inf = 1e9+7;
int n,q,st[N][__lg(N)+1],lg[N];
int find_l(int l,int r,LL k) {
	ass(1<=l && l<=r && r<=n)
	for(int t=lg[r-l+1];t>=0;t--)
		if((1<<t)<=r-l+1 && st[l][t]<=k)
			l += 1<<t;
	return l;
}
int find_r(int l,int r,LL k) {
	ass(1<=l && l<=r && r<=n)
	for(int t=lg[r-l+1];t>=0;t--)
		if((1<<t)<=r-l+1 && st[r-(1<<t)+1][t]<=k)
			r -= 1<<t;
	return r;
}

LL s[N],a[N],x[N];
int stk[N],top;
bool vis[N];

LL query(LL atk,int pos,LL tim) {
	printf("------------------------------------- query atk = %lld, pos = %d, tim = %lld\n",atk,pos,tim);
	int l = -1, r = -1;
	char dir = 'R';
	auto kill=[&](int L,int R) {
		if(L>R) return;
		printf("\t\t>>> kill [%d,%d], cur = [%d,%d]\n",L,R,l,r);
		ass(1<=L && L<=R && R<=n)
		if(l<=L && R<=r) return;
		if(L<l) {
			if(R>r) {
				atk += s[R]-s[r] + s[l-1]-s[L-1];
			} else {
				ass(R>=l-1)
				atk += s[l-1]-s[L-1];
			}
		} else {
			ass(L<=r+1)
			atk += s[R]-s[r];
		}
		ckmin(l,L);
		ckmax(r,R);
	};
	while(tim) {
		int nx;
		if(dir=='R') nx = upper_bound(x+1,x+1+n,pos)-x;
		if(dir=='L') nx = lower_bound(x+1,x+1+n,pos)-x;
		int pr = nx-1;
		printf("@@@ while tim = %lld(pr = %d, nx = %d, pos = %d)\n",tim,pr,nx,pos);
		if(dir=='L' && pr==0) break;
		if(dir=='R' && nx==n+1) break;
		if(l==-1 && r==-1) l = nx, r = pr;
		printf("\t>>> [%d,%d]\n",l,r);
		int to;
		solve_to: {
			if(dir=='R') {
				int id = find_l(nx,n,atk);
				int dis = x[id]-pos;
				if(tim<dis || id==n+1) {
					int far = upper_bound(x+1,x+1+n,pos+tim)-x-1;
					kill(nx,far);
					break;
				} else {
					tim -= dis;
					to = id;
					kill(nx,to-1);
				}
			} else {
				int id = find_r(1,pr,atk);
				int dis = pos-x[id];
				if(tim<dis || id==0) {
					int far = lower_bound(x+1,x+1+n,pos-tim)-x;
					kill(far,pr);
					break;
				} else {
					tim -= dis;
					to = id;
					kill(to+1,pr);
				}
			}
		}
		if(atk>=a[to]) {
			kill(to,to);
		} else {
			if(vis[to]) break;
			vis[stk[++top] = to]=1;
			dir = (dir=='L'?'R':'L');
		}
		pos = x[to];
	}
	return atk;
}
void work() {
	cin>>n>>q;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++) cin>>a[i], s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0] = -inf, x[n+1] = inf;
	for(int i=1;i<=n;i++) st[i][0] = a[i];
	for(int j=1;j<=__lg(n);j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
			st[i][j] = max(st[i][j-1],st[i+(1<<j-1)][j-1]);
	for(int i=1;i<=q;i++) {
		int atk,pos; LL tim;
		cin>>atk>>pos>>tim;
		cout<<query(atk,pos,tim)<<" \n"[i==q];
		while(top) vis[stk[top--]]=0;
	}
}
void clear() {
	#define cl(x) memset(x,0,(n+3)*sizeof(*x));
	cl(s)cl(a)cl(x)cl(stk)cl(vis)cl(st)
	#undef cl
	n = q = top = 0;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ndb ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int sub,T;
	cin>>sub>>T;
	while(T--) work(),clear();
	return 0;
}
/*

*/