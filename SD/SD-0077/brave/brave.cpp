#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mkp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int C,T,n,q,a[N],p[N],s[N];
namespace Subtask1{
	int vis[N];
	void solve(){
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			vector<int> vec;
			int d=1;
			int pos=upper_bound(p+1,p+1+n,y)-p;
			for(int t=1;t<=r;t++){
				if((d>0&&(pos>n||y>p[n]))||(d<0&&(pos<1||y<p[1]))) break;
				y+=d;
				if(y==p[pos]){
					if(b>=a[pos]){
						if(!vis[pos]){
							vis[pos]=1;
							vec.push_back(pos);
							b+=a[pos];
						}
					}
					else d=-d;
					pos+=d;
				}
			}
			for(int x:vec) vis[x]=0;
			cout<<b<<' ';
		}
		cout<<'\n';
	}
};
int ttt=0;
namespace Sub{
	set<pii> st;
	void solve(){
		st.clear();
		for(int i=1;i<=n;i++) st.insert(mkp(p[i],i));
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int d=1,L=0,R=0;vector<int> vec;
			while(1){
				if(L&&R) break;
				if(d>0){
					auto it=st.upper_bound(mkp(y,INF));
					if(it==st.end()) break;
					int u=(*it).second;
					if(p[u]-y>r) break;
					r-=p[u]-y;y=p[u];
					if(b>=a[u]){
						vec.push_back(u);
						st.erase(mkp(p[u],u));
						b+=a[u];R=L=0;
					}
					else d=-d,R=1;
				}else{
					auto it=st.lower_bound(mkp(y,INF));
					if(it==st.begin()) break;
					it--;
					int u=(*it).second;
					if(y-p[u]>r) break;
					r-=y-p[u];y=p[u];
					if(b>=a[u]){
						vec.push_back(u);
						st.erase(mkp(p[u],u));
						b+=a[u];R=L=0;
					}
					else d=-d,L=1;
				}
			}
			cout<<b<<' ';
			for(int x:vec) st.insert(mkp(p[x],x));
		}
		cout<<'\n';
	}
};
void Solve(){
	for(int i=0;i<=n+1;i++) a[i]=s[i]=p[i]=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	if(C==1||C==2||C==4||C==5||C==6) {Subtask1::solve();return;}
	Sub::solve();
}
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(ttt=1;ttt<=T;ttt++)
		Solve();
	return 0;
}
/*
6 6
8 2 1 2 1 1
-6 -4 -2 0 2 4 2 -5 1
2 -5 1
2 -5 2
1 -5 1000
2 -5 1000
3 -5 1000

*/
