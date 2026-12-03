#include<bits/stdc++.h>
using namespace std;

#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define mk make_pair

const int inf=1e18;
const int mod=1e9+7;
const int maxn=510;
int cid,T,n,p,ans=0,a[maxn];
vector<PII> op;

inline void add(int &x,int y){x=(x+y)%mod;}

inline int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		y>>=1,x=x*x%mod;
	}
	return res;
}

map<vector<int>,int> vis,visc;

void check(vector<int>&b){
	vector<int> c=b;
	for(auto u:op){
		if(!c[u.fi]) c[u.fi]=u.se;	
	}
	if(visc.find(c)==visc.end()){
//		cout<<"new: ";
//		for(int i=1;i<=n;i++) cout<<c[i]<<" ";
//		cout<<"\n";
		int sum=0;
		for(auto u:c) sum+=u;
		ans=(ans+qp(p,sum))%mod;
		visc[c]=1;
	}
}
void dfs(vector<int> &b){
	if(vis.find(b)!=vis.end()) return;
	vis[b]=1;
	check(b);
	vector<int> c;
//	cout<<"dfs:"<<"\n";
//	for(auto u:b) cout<<u<<" ";
//	cout<<"\n";
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			if(b[l]&&b[r]) continue;
			for(int x=l;x<=r;x++){
				c=b;
				for(int i=l;i<=r;i++) if(!c[i]) c[i]=x;
				dfs(c);
			}
		}
	}
}

void solvebf(){
	vis.clear(),visc.clear(),op.clear();
	for(int i=1;i<=n;i++) op.pb(mk(i,a[i]));
	vector<int> b;
	for(int i=0;i<=n;i++) b.pb(0);
	dfs(b);
	cout<<ans<<"\n";
	ans=0;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		solvebf();
	}
	return 0;
}

/*
0 1
8 1
0 0 0 0 0 0 0

sing for [l,r]:
f_r <- f_{l-1}*(sum_r-sum_{l-1}-(same&a_r \in [l,r]?p^{(r-l+1)*a^r}))

r doesn't hear any song:
f_r <- f_{r-1}*p^a_r

nonono,it's wrong.

let's think what a legal seq need.
let every num's first pos: L_x,last pos: R_x
1' L_x <= x <= R_x or it doesn't exist
2' to every two num i,j:[L_i,R_i],[L_j,R_j] can't go across.

if there isn't abab structure and L_x <= x <= R_x,it must be legal?
Yeah,but it isn't all legal seg!

let's consider to dp the structure of [ - - - ][ - - - ]
ok,it can only solve the situation which a_i=0.

let: dp_{l,r}:in seg [l,r],every b inside should \in [l,r] and there aren't any num is in [l,r]
and there aren't any num which \in [l,r] outside.

OH this is hard to describe,let the a which is inside a segment must change.
nonono,it also hard to describe.

dp_{l,r}:seg [l,r] are all covered's OGF (don't care if the a is change or not).
I need to give it up. 

this route is right,the final prob is that how to get dp_{l,r}.

OH!! dp_{l,r}:b_l=b_r's OGF.
let's think how to get it.

we need to decide some pos p_1,p_2,...,p_k for r and the ctr is dp_{p_i+1,p_{i+1}-1}

ok,how to calc the lot times calc.

no abab is the only need in a operated segment.
let's think of dp the operated segment.
in a operated segment,the only two need:
1' no abab
2' b \in [l,r]

nonono,I need to think again which b seq is legal.
1' abab is illegal
2' aabb which a > b is illegal.

let dp_{S}: S is sure's OGF

let turn the time line around,the color can't be covered.
that's 36 pts.

can I get more points?

let dp_{l,r}:the seg [l,r] is colored's OGF.
choose the color'd seg.
get l<p1<p2<...<pk<r.
let (p1,p2),(p2,p3)... has been already colored.
it can choose all the color in [l,r]
but if the uncolered place all have the same col at first,it can't choose that color.

no,it will still get some methods twice.
*/
