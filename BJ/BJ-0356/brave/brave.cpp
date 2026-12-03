#include<bits/stdc++.h>

using namespace std;
typedef long long ll;

const ll N=5e5+10;
ll a[N],x[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll c,T;
	cin>>c>>T;
	while(T--){
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll a1=lower_bound(x+1,x+1+n,y)-x;
			x[0]=y;
			ll p=0;
			//bool fl=0;
			ll d=1;
			//if(b<x[a1]) d=-1;
			ll pre=a1-1;
			ll sum=10000000;
			for(ll i=a1;i<=n&&i>=1;i+=d){
				//cout<<i<<" ";
				ll len=x[i]-x[p];
				if(len<0){
					len=-len;
				}
				if(r-len>=0){
					r-=len;
					p=i;
				}else{
					break;
				}
				if(b<a[i]){
					//cout<<i<<"\n";
					//fl=1;
					if(sum==0){
						break;
					}
					sum=0;
					p=i;
					d=-d;
					i=pre-d;
					pre=p;
					continue;
				}
				b+=a[i];
				sum++;
				
			}
			//cout<<b<<" "<<y<<" "<<r<<"\n";
			
			cout<<b<<" ";
			//cout<<"end"<<b<<" "<<y<<" "<<r<<"\n";
			//cout<<"\n";
		}
		cout<<"\n";
	}
	
	
	return 0;
}
