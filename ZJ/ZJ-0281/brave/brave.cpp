#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll C,T,n,q;
ll a[N],x[N],sum[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	a[0]=a[n+1]=0;
	x[0]=-1e18,x[n+1]=1e18;
	while(q--){
		ll b,y,t,d=1;
		cin>>b>>y>>t;
		ll p=upper_bound(x+1,x+1+n,y)-x,pos=y,l=p-1,r=p;
		//cout<<"p:"<<p<<'\n';
		while(t>0){
			if(abs(pos-x[d?r:l])>t)break;
			if(b<a[l]&&b<a[r])break;
			if(d){
				//cout<<"next:"<<r<<'\n';
				if(x[r]-pos>t)break;
				if(a[r]<=b){
					b+=a[r];
					t-=x[r]-pos;
					pos=x[r];
					r++;
				}
				else{
					d=0;
					t-=abs(pos-x[l]);
					pos=x[l];
				}
			}
			else{
				//cout<<"next:"<<l<<'\n';
				if(pos-x[l]>t)break;
				if(a[l]<=b){
					b+=a[l];
					
					t-=pos-x[l];
					pos=x[l];
					l--;
				}
				else{
					d=1;
					t-=abs(pos-x[r]);
					pos=x[r];
				}
			}
		}
		cout<<b<<(q==0?'\n':' ');
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
