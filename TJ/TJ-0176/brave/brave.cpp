#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5+5;
int c,T,n,q,a[N],x[N],l[N],r[N],cnt[N];
ll need[N],sum[N];
ll calc(ll b,ll now,ll t){
	bool right = 1;
	for(int i = 1;i<=n;i++) l[i] = i-1,r[i] = i+1,cnt[i] = 0;
	int pos = lower_bound(x+1,x+n+1,now)-x;
	if(pos>n) return b;
	t-=x[pos]-now;
	now = x[pos];
	while(t>=0){
		cnt[pos]++;
		if(cnt[pos]>2) return b;
		if(b>=a[pos]){
			b+=a[pos];
			r[l[pos]] = r[pos];
			l[r[pos]] = l[pos];
			if(right) pos = r[pos];
			else pos = l[pos];
			if(pos==0||pos>n) return b;
			t-=abs(x[pos]-now);
			now = x[pos];
		}
		else{
			right = !right;
			if(right) pos = r[pos];
			else pos = l[pos];
			if(pos==0||pos>n) return b;
			t-=abs(x[pos]-now);
			now = x[pos];
		}
	}
	return b;
}
void solve(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++) cin>>a[i];
	for(int i = 1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<calc(b,y,r)<<' ';
	}
	cout<<'\n';
}
void solve1(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		need[i] = max(need[i-1],a[i]-sum[i-1]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i = 1;i<=n;i++) cin>>x[i];
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int pos1 = upper_bound(need+1,need+n+1,b)-need-1;
		int pos2 = upper_bound(x+1,x+n+1,y+r)-x-1;
		cout<<b+sum[min(pos1,pos2)]<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		if(c<15||c>17) solve();
		else solve1();
	}
	return 0;
}
