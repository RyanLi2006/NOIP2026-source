#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vp vector<pii>
#define io(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
constexpr int N=500000+10,inf=0x3f3f3f3f3f3f3f3f;
int tp,T,n,q,a[N],x[N],sum[N];
namespace sub1{
	inline void solve(){
		while(q--){
			int now,atk,tim; cin>>atk>>now>>tim;
			int r=upper_bound(x+1,x+1+n,now)-x,l=r-1;
			if(r>n){
				cout<<atk; if(q) cout<<" "; continue;
			}
			int cur=0,dir=1;
			bool flag=0;
			while(cur<=tim){
				if(l<0||r>n) break;
				if(dir){
					cur+=x[r]-now;
					if(cur>tim) break;
					if(atk>=a[r]){
						atk+=a[r];
						now=x[r]; r++; flag=0;
					}else{
						dir^=1;
						now=x[r];
						if(flag) break; flag=1;
					}
				}else{
					cur+=now-x[l];
					if(cur>tim) break;
					if(atk>=a[l]){
						atk+=a[l];
						now=x[l]; l--; flag=0;
					}else{
						dir^=1;
						now=x[l];
						if(flag) break; flag=1;
					}
				}
			}
			cout<<atk; if(q) cout<<" ";
		}
		cout<<"\n";
	}
}
namespace subB{
	inline bool check(){
		for(int i=1;i<=n;i++) if(a[i]>30) return 0;
		return 1;
	}
	inline void solve(){
		while(q--){
			int now,atk,tim; cin>>atk>>now>>tim;
			int r=upper_bound(x+1,x+1+n,now)-x,l=r-1;
			if(r>n){
				cout<<atk; if(q) cout<<" "; continue;
			}
			if(atk>=30){
				int y=now+tim;
				int p=upper_bound(x+1,x+1+n,y)-x-1;
				atk+=sum[p]-sum[r-1];
				cout<<atk; if(q) cout<<" ";
				continue;
			}
			int cur=0,dir=1;
			bool flag=0;
			while(cur<=tim){
				if(l<0||r>n) break;
				if(atk>=30){
					if(dir){
						int y=now+tim-cur;
						int p=upper_bound(x+1,x+1+n,y)-x-1;
						atk+=sum[p]-sum[r-1];
					}else{
						int y=now-(tim-cur);
						int p=lower_bound(x+1,x+1+n,y)-x;
						atk+=sum[l]-sum[p-1];
					}
					break;
				}
				if(dir){
					cur+=x[r]-now;
					if(cur>tim) break;
					if(atk>=a[r]){
						atk+=a[r];
						now=x[r]; r++; flag=0;
					}else{
						dir^=1;
						now=x[r];
						if(flag) break; flag=1;
					}
				}else{
					cur+=now-x[l];
					if(cur>tim) break;
					if(atk>=a[l]){
						atk+=a[l];
						now=x[l]; l--; flag=0;
					}else{
						dir^=1;
						now=x[l];
						if(flag) break; flag=1;
					}
				}
			}
			cout<<atk; if(q) cout<<" ";
		}
		cout<<"\n";
	}
}
namespace subC{
	int atk[N],tim[N],now[N];
	inline bool check(){
		for(int i=1;i<=q;i++) cin>>atk[i]>>now[i]>>tim[i];
		for(int i=1;i<=q;i++) if(now[i]>=x[1]) return 0;
		return 1;
	}
	inline void solve(){
		static int ned[N]; ned[0]=0;
		for(int i=1;i<=n;i++){
			ned[i]=a[i]-sum[i-1];
			ned[i]=max(ned[i-1],ned[i]);
		}
		for(int i=1;i<=q;i++){
			int y=now[i]+tim[i];
			int p1=upper_bound(x+1,x+1+n,y)-x-1;
			int p2=upper_bound(ned+1,ned+1+n,atk[i])-ned-1;
			int pos=min(p1,p2);
			cout<<atk[i]+sum[pos]; if(i<q) cout<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	io("brave");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>tp>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(n<=2000&&q<=2000) sub1::solve();
		else if(subB::check()) subB::solve();
		else subC::solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/