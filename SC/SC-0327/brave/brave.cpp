#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+5;
ll c,t,n,q,x[N],a[N];
ll sum[N],dp[N],pos[N],cnt[N];
ll cale(ll b,ll y,ll r){
	ll d=1,to;
	ll tail=n+1,head=n,time=0;
	for(ll i=1;i<=n;i++)
		if(x[i]>y){
			tail=i;
			head=i-1;
			break;
		}
	while(r>=time){
		if(a[tail]>b&&a[head]>b) return b;
		if(d==1){
			if(tail>n) return b;
			to=tail;
			if(time+x[to]-y>r) return b;
			if(a[to]>b){
				time+=x[to]-y;
				y=x[to];
				d=-1;
			}else{
				time+=x[to]-y;
				y=x[to];
				b+=a[to];
				tail++;
			}
		}else{
			if(head<1) return b;
			to=head;
			if(time+y-x[to]>r) return b;
			if(a[to]>b){
				time+=y-x[to];
				y=x[to];
				d=1;
			}else{
				time+=y-x[to];
				y=x[to];
				b+=a[to];
				head--;
			}
		}
	}
	return b;
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i];
	for(ll i=1;i<=n;i++) cin>>x[i];
	if(c<=17&&c>=15){
		for(ll i=1;i<=n;i++){
			cnt[i]=cnt[i-1]+a[i];
			sum[i]=sum[i-1]+a[i];
			if(sum[i-1]>a[i]) dp[i]=dp[i-1];
			else{
				dp[i]=dp[i-1]+a[i]-sum[i-1];
				sum[i]+=a[i]-sum[i-1];
			}
		}
		for(ll i=1;i<=n;i++) pos[dp[i]]=i;
		for(ll i=1;i<=n;i++)
			for(ll j=dp[i-1];j<dp[i];j++)
				pos[j]=pos[dp[i-1]];
		for(ll i=1;i<=q;i++){
			ll b,y,r,p;
			cin>>b>>y>>r;
			ll id=upper_bound(x+1,x+1+n,r+y)-x-1;
			if(b>=dp[n]) p=n;
			else p=pos[b];
			cout<<cnt[min(p,id)]+b;
			if(q!=0) cout<<' ';
		}
		cout<<'\n';
		return ;
	}
	for(ll i=1;i<=q;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		cout<<cale(b,y,r);
		if(i!=q) cout<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}