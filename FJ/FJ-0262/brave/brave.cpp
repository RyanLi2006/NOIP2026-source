#include<bits/stdc++.h>
#define int long long
#define fst first
#define scd second
#define pb push_back
using namespace std;
typedef pair<int,int> pii;
const int N=5e5+100;
const int INF=1e9+100;
void solve(int c){
	int n,q;cin>>n>>q;
	int a[N],x[N];
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	int L,R;
	while(q--){
		int b,y,r;cin>>b>>y>>r;
		R=upper_bound(1+x,1+x+n,y)-x;L=R-1;
		int d=1;
		while(r>0&&min(L,R)>=0&&max(L,R)<=n&&b>=min(a[R],a[L])){
			r-=abs(x[R]-y);
			if(r>=0){
				y=x[R];
				if(b>=a[R])b+=a[R],R+=d;
				else swap(L,R),d*=-1;
			}
		}
		cout<<b<<' ';
	}cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;cin>>c>>T;
	while(T--)solve(c);
	return 0;
}

