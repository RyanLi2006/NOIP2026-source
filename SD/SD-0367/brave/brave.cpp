#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
const int N=5e5+51;
const ll inf=0x3f3f3f3f3f3f3f3f;
int c,t;
int n,m;
ll a[N];
ll x[N];
ll maxn[N];
ll sum[N];
ll need[N];
ll look(ll val){
	ll l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]>val){
			r=mid-1;
		}
		else {
			l=mid;
		}
	}
	return l;
}
ll look2(ll val){
	ll l=1,r=n;
	while(l<r){
		int mid=(l+r+1)/2;
		if(need[mid]>val){
			r=mid-1;
		} 
		else {
			l=mid;
		}
	}
	return l;
}
void get1(){
	for(int i=1;i<=m;i++){
		ll b,y,r;
		int vis=1;
		cin>>b>>y>>r;
		ll lle=look(y);
		if(y<=x[1]) lle=0;
		ll rr=lle+1;
		r-=x[rr]-y;
		y=x[rr];
		while(1){
			ll val=0;
			if((a[lle]>b&&a[rr]>b)||(rr==n+1&&vis==1)||(lle==0&&vis==0)) break;
			if(vis==0) {
				r-=y-x[lle];
				y=x[lle];
				if(a[lle]<=b){
					val=a[lle];
					lle--;
				}
				else vis=1;
			}
			if(r<0) break;
			else b+=val;
			val=0;
			if((a[lle]>b&&a[rr]>b)||(rr==n+1&&vis==1)||(lle==0&&vis==0)) break;
			if(vis==1){
				r-=x[rr]-y;
				y=x[rr];
				if(a[rr]<=b){
					val=a[rr];
					rr++;
				}
				else vis=0;
			}
			if(r<0) break;
			else b+=val;
		} 
		cout<<b<<' ';
	} 
	cout<<endl;
}
void get2(){
	for(int i=0;i<=n;i++){
		need[i]=maxn[i]=sum[i]=0;
	}
	maxn[1]=a[1];
	for(int i=2;i<=n;i++){
		maxn[i]=max(a[i],maxn[i-1]);
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}ll val=sum[0];
	for(int i=1;i<=n;i++){
		if(val<a[i]) {
			need[i]+=a[i]-val;
			val=a[i];
		}
		val+=a[i];
	}
	for(int i=1;i<=n;i++){
		need[i]+=need[i-1];
	} 
	for(int i=1;i<=m;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		ll ans=sum[look2(b)];
		if(b<need[1]) ans=0;
		ans=min(ans,sum[look(r+y)]);
		cout<<ans+b<<' ';
	}
	cout<<endl;
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[0]=a[n+1]=inf;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<=9){
			get1();
		}
		else {
			get2();
		}
	}
	return 0;
}

