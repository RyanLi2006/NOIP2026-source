#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,a[N],b[N],sum[N],s,mx;
int f[N];
void solve(){
	mx=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]),sum[i]=a[i]+sum[i-1];
	for(int i=1;i<=n;i++)cin>>b[i];
	b[n+1]=1e18;
	for(int i=1;i<=n;i++)f[i]=max(f[i-1],a[i]-sum[i-1]);
	for(int i=1;i<=q;i++){
		int t,y,tt,times=0;
		cin>>t>>y>>tt;
		if(c>=15&&c<=17){
			tt-=(b[1]-y);
			int t1=upper_bound(f+1,f+n+1,t)-f-1;
			int t2=upper_bound(b+1,b+n+1,b[1]+tt)-b-1;
			t1=min(t1,t2);
			cout<<t+sum[t1]<<' ';
			continue ;
		}
		int nw=lower_bound(b+1,b+n+1,y)-b,l=nw-1,r=nw,o=1;
		while(times<=tt){
			if(o==1){
				if(times+b[r]-y>tt)break ;
				if(r>n)break ;
				times+=b[r]-y;y=b[r];
				if(a[r]>t){
					o^=1;
					if(a[l]>t||!l)break ;
				}
				else t+=a[r],r++;
				if(c>=10&&c<=12&&t>=mx){
					int to=upper_bound(b+1,b+n+1,tt-times+y)-b-1;
					t+=sum[to]-sum[r-1];
					break ;
				}
				
			}else{
				if(times+y-b[l]>tt)break ;
				if(!l)break ;
				times+=y-b[l];y=b[l];
				if(a[l]>t){
					o^=1;
					if(a[r]>t||r==n+1)break ;
				}
				else t+=a[l],l--;
				if(c>=10&&c<=12&&t>=mx){
					int to=lower_bound(b+1,b+n+1,y-(tt-times))-b;
					t+=sum[l]-sum[to-1];
					break ;
				}
			}
		}
		cout<<t<<' ';
	}
	cout<<'\n';
	return ;
}
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 