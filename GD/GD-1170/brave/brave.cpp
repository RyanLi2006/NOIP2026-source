#include<bits/stdc++.h>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
#define x first
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define y second
using namespace std;
typedef pair<int,int> pii;
int Case,x[500005],a[500005],n,m,Ans[500005];
int S[1000005];
void solveC(){
	cin>>n>>m,S[0]=0;
	rep(i,1,n) cin>>a[i],S[i]=S[i-1]+a[i],a[i]=max(a[i]-S[i-1],0ll);
	rep(i,1,n) a[i]=max(a[i-1],a[i]);
	rep(i,1,n) cin>>x[i];
	rep(i,1,m){
		int b,y,r;cin>>b>>y>>r;
		int id=min(upper_bound(a+1,a+n+1,b)-a-1,upper_bound(x+1,x+n+1,y+r)-x-1);
		cout<<S[id]+b<<" ";
	}
	cout<<"\n";
}
int l[1000005],r[1000005],Tid;
vector<int>v;
void del(int x){r[l[x]]=r[x],l[r[x]]=l[x];v.push_back(x);}
void solve(){
	cin>>n>>m,S[0]=0;
	int V=0;
	rep(i,1,n) cin>>a[i],V=max(V,a[i]),S[i]=S[i-1]+a[i];
	rep(i,1,n) cin>>x[i];
	rep(i,1,n) l[i]=i-1,r[i]=i+1;
	rep(Q,1,m){
		v.clear();
		int b,y,R,u=1;cin>>b>>y>>R;
		int ri=upper_bound(x+1,x+n+1,y)-x;
		if(y>x[n]||x[ri]-y>R){cout<<b<<" ";continue;}
		R-=(x[ri]-y);
		if(b>=a[ri]) b+=a[ri],del(ri);
		else u=0;y=ri;
		int st=0;
		while(1){
			st=(st<<1|u)&15;
			if(!R||st==10||st==5) break;
			if(b>V){
				int id=u?upper_bound(x+1,x+n+1,x[y]+R)-x-1:lower_bound(x+1,x+n+1,x[y]-R)-x;
				if(u) b+=S[id]-S[y];
				else b+=S[y-1]-S[id-1];
				break;
			}
			int nxt=y;
			if(u){
				if(r[y]>n||x[r[y]]-x[y]>R) break;R-=(x[r[y]]-x[y]);
				nxt=r[y];
				if(b>=a[r[y]]) b+=a[r[y]],del(r[y]);
				else u=0;
			}else{
				if(l[y]<1||x[y]-x[l[y]]>R) break;R-=(x[y]-x[l[y]]);
				nxt=l[y];
				if(b>=a[l[y]]) b+=a[l[y]],del(l[y]);
				else u=1;
			}
			y=nxt;
		}
		for(auto i:v) r[l[i]]=i,l[r[i]]=i;
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	fre("brave");
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>Case>>T;
	while(T--){
		if(15<=Case&&Case<=17) solveC();
		else solve();
	}
}

