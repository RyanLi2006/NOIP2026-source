#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,n,q,dir;
ll x[N],a[N],g[N][2];
ll r,y,b;
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	dir=1;
	while(q--){
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++)g[i][0]=i-1,g[i][1]=i+1;
		dir=1;
		int num=lower_bound(x+1,x+n+1,y)-x;
		if(num>=n+1){
			cout<<b<<' ';
			continue;
		}
		int cnt=0;
		while(r){
			if(abs(x[num]-y)>r)break;
			if(cnt==2*n+5)break;
			cnt++;
			r-=abs(x[num]-y);
			y=x[num];
			if(a[num]>b){
				dir^=1;
				num=g[num][dir];
				if(num==0||num==n+1)break;
			}
			else{
				b+=a[num];
				int pre=g[num][0],suf=g[num][1];
				g[pre][1]=suf,g[suf][0]=pre;
				if(dir)num=suf;
				else num=pre;
				if(num==0||num==n+1)break;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>c>>t;
	while(t--)solve();
	return 0;
}