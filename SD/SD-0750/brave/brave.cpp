#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5; 
int rp;
int n,q;
ll a[N],x[N],f[N];
ll s[N];
ll pos,b,t;
void solve(){
	int l=-1,r=-1;
	for(int i=n;i>=1;i--){
		if(x[i]>pos){
			l=i-1;
			r=i;
		}
	}
//	cout<<l<<' '<<r<<"\n";
	if(l<0){
		cout<<b<<' ';
		return;
	}
	ll sum=b,tim=0;
	for(r;r<=n;r++){
		tim+=x[r]-pos;
	//	cout<<pos<<' '<<r<<'-'<<tim<<"\n";
		if(tim>t) break;
		if(a[r]<=sum){
			sum+=a[r];
			pos=x[r];
			continue;
		}
		ll las=x[r];
		for(l;l>=1;l--){
			if(sum>=a[l]){
				tim+=(las-x[l]);
				if(tim>t) break;
				sum+=a[l];
				las=x[l];
			//	cout<<a[l]<<' '<<sum<<' '<<tim<<"\n";
			}
			else break;
		}
		tim+=(x[r]-las);
		if(tim>t) break;
		if(a[r]<=sum){
			sum+=a[r];
			pos=x[r];
		}
		else break;
	//	cout<<a[r]<<' '<<sum<<' '<<tim<<"\n";
	}
//	cout<<l<<' '<<r<<"\n";
	cout<<sum<<' ';
}
ll find(int r,int pos,ll b){
	int ans=0;
	int l=1;
	while(l<=r){
		int mid=(l+r)/2;
		if(f[mid]>b) r=mid-1;
		else l=mid+1,ans=mid; 
	}
//	cout<<ans<<"\n";
	return s[ans]+b;
} 
void getC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i]; 
	f[0]=-1e18;
	for(int i=1;i<=n;i++){
		f[i]=max(f[i-1],a[i]-s[i-1]);
	//	cout<<f[i]<<' ';
	//	cout<<a[i]-s[i-1]<<' ';
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=1e18;
	while(q--){
		cin>>b>>pos>>t;
		int r=lower_bound(x+1,x+n+1,pos+t)-x;
		if(x[r]>pos+t) r--;
	//	cout<<r<<' ';
		ll ans=find(r,pos,b);
		cout<<ans<<' ';
	}
	cout<<"\n";
}
void Main(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>b>>pos>>t;
		solve();
	}
	cout<<"\n";
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("brave7.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	c=15;
//	cout<<c<<' '<<t<<"\n";
//	return 0;
	while(t--){
		rp++;
		if(c<=9) Main();
		else if(15<=c&&c<=17) getC();
	}
	/*^_^*/
	return 0;
}
/*
15 1
6 1
2 3 1 1 1 1
-6 -4 -2 0 2 4
7 -7 6

1 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29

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
