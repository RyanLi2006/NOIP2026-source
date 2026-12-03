#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define debug(...) fprintf(stderr,__VA_ARGS__)
using namespace std;
const int inf=0x3f3f3f3f,N=500005;
const ll INF=0x3f3f3f3f3f3f3f3f;
int n,q,a[N],p[N],pt[N],id[N],jd[N],tg[N];
ll s[N],w[N],t[N],r[N],sp[N];
struct BIT{
	int c[N];
	void init(){ fill(c,c+n+2,inf); }
	void add(int x){
		int w=x;
		for(x=n-x+1;x<=n;x+=x&-x)
			c[x]=min(c[x],w);
	}
	int ask(int x){
		int res=inf;
		for(x=n-x+1;x;x-=x&-x) res=min(res,c[x]);
		return res;
	}
}A;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=q;i++){
		cin>>w[i]>>t[i]>>r[i];
		pt[i]=upper_bound(p+1,p+n+1,t[i])-p-1;
		tg[i]=pt[i];
	}
	iota(id+1,id+n+1,1);
	sort(id+1,id+n+1,[&](int x,int y){
		return a[x]-s[x-1]>a[y]-s[y-1]; });
	for(int i=1;i<=n;i++) sp[i]=sp[i-1]+a[n-i+1];
	iota(jd+1,jd+n+1,1);
	sort(jd+1,jd+n+1,[&](int x,int y){
		return a[n-x+1]-sp[x-1]>a[n-y+1]-sp[y-1]; });
	vector<int> ve(q),vt; iota(ve.begin(),ve.end(),1);
	auto rev=[&](){
		for(int i=1;i<=n;i++)
			swap(s[i],sp[i]),swap(id[i],jd[i]),p[i]=-p[i];
		reverse(p+1,p+n+1),reverse(a+1,a+n+1);
		for(int x:ve)
			t[x]=-t[x],pt[x]=n-pt[x]+1,tg[x]=n-tg[x]+1;
	};
	// fill(tg+1,tg+n+1,0);
	for(int o=0;ve.size();o++){
		if(o==32) break;
		A.init();
		sort(ve.begin(),ve.end(),[](int x,int y){
			return w[x]-s[pt[x]]>w[y]-s[pt[y]]; });
		int i=0;
		for(int x:ve){
			while(i<n&&w[x]-s[pt[x]]<a[id[i+1]]-s[id[i+1]-1]){
				i++,A.add(id[i]);
				// debug("++ %d\n",id[i]);
			}
			int y=A.ask(pt[x]+1);
			// debug("! %d %d\n",x,y);
			if(y==inf){
				if(t[x]+r[x]>=p[n]) w[x]+=max(s[n]-s[pt[x]],0LL);
				else{
					y=upper_bound(p+1,p+n+1,t[x]+r[x])-p-1;
					w[x]+=max(s[y]-s[pt[x]],0LL);
				}
			}else{
				if(t[x]+r[x]>=p[y]){
					if(o>1&&pt[x]==y-1) continue;
					r[x]-=p[y]-t[x];
					w[x]+=max(s[y-1]-s[pt[x]],0LL);
					t[x]=p[y],pt[x]=tg[x]+1;
					tg[x]=y;
					vt.pb(x);
				}else{
					y=upper_bound(p+1,p+n+1,t[x]+r[x])-p-1;
					w[x]+=max(s[y]-s[pt[x]],0LL);
				}
			}
		}
		ve.clear(),vt.swap(ve);
		rev();
		// debug("===\n");
		// for(int x:ve)
		// 	debug("%d %lld %lld %lld %d %d\n",x,w[x],t[x],r[x],pt[x],tg[x]);
	}
	for(int i=1;i<=q;i++) printf("%lld ",w[i]);
	puts("");
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--) solve();
	return 0;
}