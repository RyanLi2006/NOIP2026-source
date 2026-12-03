#include<bits/stdc++.h>
using namespace std;
const int mx=5e5+8;
const int mod=1e9+7;
#define ll long long
int a[mx],sa[mx],sx[mx],x[mx];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i],sx[i]=(i==1?0:sx[i-1]+x[i]-x[i-1]);
	ll b,y,ti;
	while(q--){
		cin>>b>>y>>ti;
		int r=upper_bound(x+1,x+n+1,y)-x;
		bool f=1;
//		cout<<r<<'\n';
		if(r==n+1)f=0;
		int l=r-1;
		while(f){
//			cout<<b<<a[r];
			if(r<=n&&b>=a[r]){
				if(x[r]-y<=ti){
					b+=a[r],ti-=x[r]-y;
					y=x[r];
					r++;
				}
				else f=0;
//				cout<<l<<" "<<r<<" "<<ti<<" "<<b<<'\n';
			}
			else if(r<=n&&b<a[r]){
				if(l==0||y-x[l]>ti||b<a[l])f=0;
				else{
					while(l>=1&&b>=a[l]&&y-x[l]<=ti){
						b+=a[l],ti-=y-x[l];
						y=x[l];
						l--;
					}
				}
				if(l==0)f=0;
			}
			if(r==n+1)f=0;
//			cout<<l<<" "<<r<<" "<<ti<<" "<<b<<'\n';
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1,c;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

