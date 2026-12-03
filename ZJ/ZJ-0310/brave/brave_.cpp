#include <bits/stdc++.h>
using namespace std;

#define fre

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	typedef long long ll;
	const int N=6e5+6;
	int n,q;
	ll x[N],y,d;
	ll r,b,a[N];
	int pid;//the first one no lefter than it
	bool vis[N];
	int v[N],top;
	bool f;
	void runA(){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i];
		rep(i,1,n)cin>>x[i];
		while(q--){
			rep(i,1,top)vis[v[i]]=0;
			top=0;
			cin>>b>>y>>r;//y not in x
			d=1,pid=1;
			f=0;
			while(r--){
				y+=d;
				while(pid<=n&&x[pid]<y)pid++;
				while(pid>1&&x[pid-1]>=y)pid--;
				if(pid!=n+1&&y==x[pid]&&!vis[pid]){
					if(b>=a[pid]){
						f=0;
						b+=a[pid];
						vis[pid]=1;
						v[++top]=pid;
					}
					else{
						if(f)break;
						d=-d;
						f=1;
					}
				}
				if(pid==n+1&&d==1)break;
				if(pid==1&&d==-1)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	int main(){
		int c,t;cin>>c>>t;
		if((c>=1&&c<=2)||(c>=4&&c<=6))
			while(t--)runA();
		return 0;
	}
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	#ifdef fre
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	zyc::main();
	return 0;
}
