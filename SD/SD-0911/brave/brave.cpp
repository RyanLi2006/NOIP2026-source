#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=1e6+5,inf=0x3f3f3f3f3f3f3f3f;
int c,t;
int n,q;
int a[N];
int x[N];
//int xx[N];
int b,y,r;
int d;
int mn,mx;
int s[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		mn=inf,mx=0;
		cin>>n>>q;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			mn=min(mn,a[i]);
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
//		for(int i=1;i<=n;i++)xx[i]=x[n-i+1];
		for(int i=1;i<=q;i++){
			d=1;
			cin>>b>>y>>r;
			if(b>=mx){
				int p=upper_bound(x+1,x+1+n,y)-x-1;
				int e=upper_bound(x+1,x+1+n,y+r)-x-1;
				cout<<s[e]-s[p]+b<<' ';
				continue;
			}
			else if(b<mn){
				cout<<b<<' ';
				continue;
			}
			while(r){
//				cout<<b<<' '<<y<<' '<<r<<'\n';
				if(d==1){
					if(y>=x[n])break;
					int p=upper_bound(x+1,x+n+1,y)-x;
					if(x[p]-y>r)break;
					r-=(x[p]-y);
					y=x[p];
					if(b>=a[p]){
						b+=a[p];
					}
					else{
						d=-1;
					}
				}
				else{
					if(y<=x[1])break;
					int p=lower_bound(x+1,x+n+1,y)-x-1;
					if(y-x[p]>r)break;
					r-=(y-x[p]);
					y=x[p];
					if(b>=a[p]){
						b+=a[p];
					}
					else{
						d=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n'; 
	}
	return 0;
}

