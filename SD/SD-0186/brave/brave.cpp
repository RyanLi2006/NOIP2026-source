#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll a[N],x[N],c[N],sum[N],b,p,t;
int n,q,l,r;
int C,T;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)c[i]=a[i]-a[i-1],sum[i]=sum[i-1]+a[i];
	while(q--){
		cin>>b>>p>>t;
		r=lower_bound(x+1,x+n+1,p)-x;
		l=r-1;
		while(t){
			int pl=l,pr=r;
			bool flag=true;
			while(r<=n){
				if(x[r]-p>t){
					flag=false;
					break;
				}
				t-=x[r]-p,p=x[r];
				if(sum[r-1]-sum[l]+b<a[r])break;
				r++;
			}
			if(r>n||!flag)break;
			while(l>0){
				if(p-x[l]>t){
					flag=false;
					break;
				}
				t-=p-x[l],p=x[l];
				if(sum[r-1]-sum[l]+b<a[l])break;
				l--;
			}
			if(l<=0||!flag)break;
			if(pl==l&&pr==r)break;
			
		}
		cout<<sum[r-1]-sum[l]+b<<" \n"[q==0];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
