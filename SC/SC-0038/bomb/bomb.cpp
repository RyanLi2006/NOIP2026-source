#include<bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define dep(i,r,l) for(int i=(r);i>=(l);i--)
#define pii pair<int,int>
#define fi first
#define se second
const int N=2e5+15,M=5e5+15,inf=1e9;const ll infl=1e15;
using namespace std;

int n,q;
int a[N],b[N],f[N];
vector<int> g[N];
int pre[N],suf[N];

#define ls (u<<1)
#define rs (u<<1|1)
struct tree{
	int l,r,f;pii v;
}t[N<<2];

void up(int u){
	t[u].v=min(t[ls].v,t[rs].v);
}

void down(int u){
	if(!t[u].f) return ;
	t[ls].v.fi+=t[u].f,t[rs].v.fi+=t[u].f;
	t[ls].f+=t[u].f,t[rs].f+=t[u].f;
	t[u].f=0;
}

void build(int u,int l,int r){
	t[u].l=l,t[u].r=r;
	if(l==r){
		t[u].v={a[l],-l};
		return ;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid),build(rs,mid+1,r);
	up(u);
}

void build_(int u,int l,int r){
	t[u].l=l,t[u].r=r;
	if(l==r){
		t[u].v={a[l],l};
		return ;
	}
	int mid=(l+r)>>1;
	build_(ls,l,mid),build_(rs,mid+1,r);
	up(u);
}

void update(int u,int l,int r,int v){
	if(l<=t[u].l&&t[u].r<=r){
		t[u].v.fi+=v,t[u].f+=v;
		return ;
	}
	down(u);
	int mid=(l+r)>>1;
	if(l<=mid) update(ls,l,r,v);
	if(r>mid) update(rs,l,r,v);
	up(u);
}

pii query(int u,int l,int r){
	if(l<=t[u].l&&t[u].r<=r) return t[u].v;
	down(u);
	int mid=(l+r)>>1;
	if(r<=mid) return query(ls,l,r);
	if(l>mid) return query(rs,l,r);
	return min(query(ls,l,r),query(rs,l,r));
}

//int T;

void solve(){
//	T++;
	cin>>n>>q;
	rep(i,1,n) cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
	int w=0,lt=1,res=0;
	build(1,1,n);
	rep(i,1,n){
		w=min(a[i]+w,b[i]);
		pre[i]=w+pre[i-1];
		if(i>1){
			int k=0,p=0;
			int v=a[i];
			do{
				pii h=query(1,lt,i-1);
				k=h.fi,p=-h.se;
				if(k<v) res+=(i-lt+1)*k,lt=p+1;
				v-=k;
			}while(v&&lt<i);
			res+=a[i];
		}else res=pre[i];
		pre[i]=min(pre[i],res);
	}
	w=0,lt=n,res=0;
	build_(1,1,n);
	dep(i,n,1){
		w=min(a[i]+w,b[i]);
		suf[i]=w+suf[i+1];
		if(i<n){
			int k=0,p=0;
			int v=a[i];
			do{
				pii h=query(1,i+1,lt);
				k=h.fi,p=h.se;
				if(k<v) res+=(lt-i+1)*k,lt=p-1;
				v-=k;
			}while(v&&lt>i);
			res+=a[i];
		}else res=suf[i];
		suf[i]=min(suf[i],res);
	}
	suf[n+1]=0;
	rep(i,1,n-1){
		int u,v;cin>>u>>v;
//		g[u].push_back(v);
//		g[v].push_back(u);
	}
	rep(i,1,q){
		int w,r;cin>>w>>r;
		cout<<f[w]<<'\n';
	}
}

#define NAME "bomb"

signed main(){
#ifdef NAME
	freopen(NAME".in","r",stdin);
	freopen(NAME".out","w",stdout);
#endif 
	std::ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}
/*
k>=2 真不是逗逗你的？
就是你考虑如何是未拆除的 >=2 的话他一定被爆过了
但是我怎么去取一个优的呢？？？
2 h 拼 eps 分 你是？？？
200+eps 怎么翻
再见了 OI
*/