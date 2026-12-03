 #include <bits/stdc++.h>
#define ls u<<1
#define rs u<<1|1
using namespace std;
using ll = long long;
const int N = 5e5+10;
int l[N],r[N];
ll tl[N<<2],tr[N<<2],x[N]; 
int n,a[N],b[N],p[N],s[N],maxn;
bool vis[N];
void buildl(int u,int L,int R){
	l[u] = L,r[u] = R;
	if(L==R){
		tl[u] = s[L];
		return;
	}
	int mid = (L+R)>>1;
	buildl(ls,L,mid);
	buildl(rs,mid+1,R);
	tl[u] = max(tl[ls],tl[rs]); 
}
int queryl(int u,int L,int R,ll val){
	if(l[u]==r[u])return l[u]; 
	int ret = 0;
	if(tl[rs]>val&&!(R<l[rs]||L>r[rs]))ret = max(queryl(rs,L,R,val),ret);
	else if(tl[ls]>val&&!(R<l[ls]||L>r[ls]))ret = max(queryl(ls,L,R,val),ret);
	return ret;
} 
void buildr(int u,int L,int R){
	l[u] = L,r[u] = R;
	if(L==R){
		tr[u] = p[L];
		return;
	}
	int mid = (L+R)>>1;
	buildr(ls,L,mid);
	buildr(rs,mid+1,R);
	tr[u] = max(tr[ls],tr[rs]); 
}
int queryr(int u,int L,int R,ll val){
	if(l[u]==r[u])return l[u]; 
	int ret = n+1;
	if (tr[ls]>val&&!(R<l[ls]||L>r[ls]))ret = min(queryr(ls,L,R,val),ret);
	else if(tr[rs]>val&&!(R<l[rs]||L>r[rs]))ret = min(queryr(rs,L,R,val),ret);
	return ret;
} 
void solve(){
	int y,nl,nr;
	bool dir = 1;
	ll at,t;
	cin >> at >> y >> t;
	nl = lower_bound(x+1,x+1+n,y)-x;
	t -= x[nl]-y;
	vis[nl] = 1;
	if(t<0||nl>n||(a[nl]>at&&a[nl-1]>at)){
		cout << at << ' ';
		return;
	}else{
		if(at<a[nl]){
			nl--;
			dir = 0;
		}
		at += a[nl];
		nr = nl;
	}
	while(1){
		if(dir){
			ll tt = at-b[nl];
			int to = queryr(1,nr+1,n,tt),v = lower_bound(x+nl,x+n+1,x[nl]+t)-x;
			if(to==n+1){
				if(v==n+1){
					at+=b[n]-b[nr];
				}else if(v>nr){
					at+=b[v]-b[nr];
				}
				cout << at << ' ';
				return;
			}else{
				if(vis[to]){
					cout << at << ' ';
					return;
				}else{
					vis[to] = 1;
					to--;
				}
				if(v<=to){
					if(v>nr) at+=b[v]-b[nr];
					cout << at << ' ';
					return;
				}else{
					to--;
					at+=b[to]-b[nr];
					t-=x[to]-x[nl-1];
					dir=0;
					nr = to;
				}
			} 
		}else{
			ll tt = at-b[n]+b[nr-1];
			int to = queryl(1,1,nl-1,tt),v = upper_bound(x+1,x+1+nr,x[nr]-t)-x;
			if(to==0){
				if(v==0){
					at += b[nl-1];
				}else if(v<nl){
					at += b[nl-1]-b[v-1];
				}
				cout << at << ' '; 
				return;
			}else{
				if(vis[to]){
					cout << at << ' ';
					return;
				}else{
					vis[to] = 1;
					to++;
				}
				if(v>=to){
					if(v>nl)at+=b[nl-1]-b[v-1];
					cout << at << ' ';
					return;
				}else{
					at += b[nl-1]-b[to-1];
					t -= x[nr]-x[to-1];
					dir = 1;
					nl = to; 
				}
			}
		}
	}
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin.tie(0)->sync_with_stdio(0); 
	int cid,T,Q;
	cin >> cid >> T;
	while(T--){
		cin >> n >> Q;
		maxn = -1;
		ll t=0;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			maxn = max(maxn,a[i]);
			p[i] = a[i]-t;
			vis[i] = 0;
			t += a[i]; 
			b[i] = t;
		}
		t = 0;
		for(int i=n;i;i--){
			s[i] = a[i]-t;
			t += a[i];
		}
		buildl(1,1,n),buildr(1,1,n);
		for(int i=1;i<=n;i++)cin >> x[i];
		while(Q--)solve();
		cout << '\n';
	}
	return 0;
}
