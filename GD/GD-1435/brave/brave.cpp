#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=5e5,INF=0x3f3f3f3f3f3f3f3f;
int n,q;
int a[MAXN+5],x[MAXN+5],s[MAXN+5];

void solve(int c){
	cin>>n>>q;
	for(int i=1;i<=n;++i){cin>>a[i]; s[i]=s[i-1]+a[i];}
	for(int i=1;i<=n;++i) cin>>x[i];
	x[0]=-INF,x[n+1]=INF;
	while(q--){
		int b,y,t; cin>>b>>y>>t;
		int p=lower_bound(x,x+n+2,y)-x,l=p-1,r=p;
		t-=x[p]-y;
		if(t>=0) while(true){
			bool f1=false,f2=false;
			while(b>=a[r]&&t>=0) b+=a[r],t-=x[r+1]-x[r],++r,f1=true;
			if((t-=x[r]-x[l])<0) break;
			while(b>=a[l]&&t>=0) b+=a[l],t-=x[l]-x[l-1],--l,f2=true;
			if((t-=x[r]-x[l])<0) break;
			if(!f1&&!f2) break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int c,t; cin>>c>>t;
	while(t--) solve(c);
	return 0;
}
