#include<bits/stdc++.h>
#define ll long long 
#define endl '\n'
using namespace std;
const int maxn=5e5+10;
struct T{
	ll b,r;
	int i,le,ri;
};
int n;
ll a[maxn],x[maxn],q,lg,tot;
ll s[maxn],p[maxn];
vector<T> e[maxn],g[maxn];
int st[maxn],top;
inline int findtor(ll x){
	int l=1,r=top,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		int id=st[mid];
		if(a[id]-s[id-1]>x) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
inline int findtol(ll x){
	int l=1,r=top,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		int id=st[mid];
		if(a[id]-p[id+1]>x) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
ll ans[maxn];
inline void solve(){
	int rest=q;
	for(int rd=1;rd<=lg;rd++){
		if(!rest) break;
		top=0;
		if(rd&1){//right
			for(int i=n;~i;i--){
				while(top&&a[st[top]]-s[st[top]-1]<=a[i]-s[i-1]) top--;
				st[++top]=i;
				for(T br:e[i]){
					ll b=br.b,r=br.r;
					int to=findtor(b-s[i-1]);
					if(!to){//zhitong
						int last=upper_bound(x+1,x+1+n,x[i]+r)-x-1;
						ans[br.i]=b+s[last]-s[i-1];
						rest--;
					}
					else{
						to=st[to];
						if(br.r<x[to]-x[br.ri]){
							int last=upper_bound(x+1,x+2+n,x[i]+r)-x-1;
							ans[br.i]=b+s[last]-s[i-1];
							rest--;
							continue;
						}
						br.r-=x[to]-x[br.ri];
						br.ri=to;
						br.b+=s[to-1]-s[i-1];
						br.r-=x[br.ri]-x[br.le];
						//dadeguo zuobianma
						if(a[br.le]>br.b||br.r<0||!br.le) ans[br.i]=br.b,rest--;
						else g[br.le].emplace_back(br);
					}
				}
			}
			for(int i=0;i<=n;i++) e[i].clear();
		}
		else{// left
			for(int i=1;i<=n;i++){
				while(top&&a[st[top]]-p[st[top]+1]<=a[i]-p[i+1]) top--;
				st[++top]=i;
				for(T br:g[i]){
					ll b=br.b,r=br.r;
					int to=findtol(b-p[i+1]);
					if(!to){//zhitong
						int last=lower_bound(x+1,x+2+n,x[i]-r)-x;
						ans[br.i]=b+p[last]-p[i+1];
						rest--;
					}
					else{
						to=st[to];
						if(br.r<x[br.le]-x[to]){
							int last=lower_bound(x+1,x+1+n,x[i]-r)-x;
							ans[br.i]=b+p[last]-p[i+1];
							rest--;continue;
						}
						br.r-=x[br.le]-x[to];
						br.le=to;
						br.b+=p[to+1]-p[i+1];
						br.r-=x[br.ri]-x[br.le];
						if(a[br.ri]>br.b||br.r<0) ans[br.i]=br.b,rest--;
						else e[br.ri].emplace_back(br);
					}
				}
			}
			for(int i=0;i<=n;i++) g[i].clear();
		}
	}
}
inline void sol(){
	tot++;
	cin>>n>>q;lg=60;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=2e9;
//	if(tot==151){
	//	cerr<<n<<' '<<q<<endl;
	//	for(int i=1;i<=n;i++) cerr<<a[i]<<' ';cerr<<endl;
	//	for(int i=1;i<=n;i++) cerr<<x[i]<<' ';cerr<<endl;
	//}
	for(int i=1;i<=q;i++){
		ll b,y,r;cin>>b>>y>>r;
		//if(tot==151) cerr<<b<<' '<<y<<' '<<r<<endl;
		if(y>x[n]){ans[i]=b;continue;}
		int j=upper_bound(x+1,x+2+n,y)-x;
		int d=x[j]-y;
		if(r<d){ans[i]=b;continue;}
		e[j].emplace_back(T{b,r-d,i,j-1,j});
	}
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	p[n+1]=0;
	for(int i=n;i;i--) p[i]=p[i+1]+a[i];
	solve();
	for(int i=1;i<=n;i++) e[i].clear(),g[i].clear();
	for(int i=1;i<=q;i++) cout<<ans[i]<<' ';cout<<endl;
	
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) sol();
	return 0;
}

