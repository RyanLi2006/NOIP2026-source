#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll inf=1e18;
ll c,T,n,q,a[N],x[N],pre[N],msk[N],ans[N];
void solve2(){
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		ll pos1=lower_bound(x+1,x+1+n,y)-x,pos2=pos1-1,cnt=0,now=pos1;
		bool flag=0;
		while(r>=0){
			if(now<=0||now>n)break;
			r-=abs(x[now]-y);
			if(r<0)break;
			y=x[now];
			if(a[now]>b){
				if(!flag)cnt++,flag=1,now=pos2;
				else flag=0,cnt++,now=pos1;
			}
			else{
				b+=a[now],cnt=0;
				if(!flag)now=++pos1;
				else now=--pos2;
			}
			if(cnt>=2)break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
void solve(){
	for(ll i=1,sum=0;i<=n;i++){
		pre[i]=max(pre[i-1],a[i]-sum);
		sum+=a[i];
		ans[i]=sum;
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		r-=abs(x[1]-y);
		if(r<0){
			cout<<0<<' ';
			continue;
		}
		ll pos1=upper_bound(pre+1,pre+1+n,b)-pre-1;
		ll pos2=upper_bound(x+1,x+1+n,x[1]+r)-x-1;
		ll mn=inf;
		if(pos1>=0)mn=min(mn,pos1);
		if(pos2>=0)mn=min(mn,pos2);
		cout<<b+ans[mn]<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-inf;
		if(c>=15&&c<=17)solve();
		else solve2();
	}
	return 0;
}
/*I have a solution,but I don't have time*/
