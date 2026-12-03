#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[500005],x[500005];
void sv(){
	ll n,q;
	//cin>>n>>q;
	scanf("%lld%lld",&n,&q);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		//cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		scanf("%lld",&x[i]);
		//cin>>x[i];
	}
	while(q--){
		ll b,y,r;
		//cin>>b>>y>>r;
		scanf("%lld%lld%lld",&b,&y,&r);
		if(y>x[n]){
	cout<<b<<' ';
			continue;
		}
		
		ll t=0,d=1,lf=0,rt=1;
		for(ll i=1;i<=n;i++){
			//cout<<x[i]<<' '<<y<<' '<<x[i+1]<<endl; 
			if(y>x[i]&&y<x[i+1]){
				lf=i,rt=i+1;
				break;
			}
		}
		
		//cout<<"__"<<endl;
		ll cnt=0;
		while(true){
			ll odl=lf,odr=rt;
			if(d==1){
				t+=x[rt]-y;
				//cout<<x[rt]<<' '<<y<<endl;
				if(t>r){
	cout<<b<<' ';
					break;
				}
				y=x[rt];
				if(b>=a[rt]){
					b+=a[rt];
					rt++;
					if(rt>n){
	cout<<b<<' ';
						break;
					}
				}
				else d=-1;
			}
			if(d==-1){
				t+=y-x[lf];
				if(t>r){
	cout<<b<<' ';
					break;
				}
				y=x[lf];
				if(b>=a[lf]){
					b+=a[lf];
					lf--;
					if(lf<=0){
	cout<<b<<' ';
						break;
					}
				}
				else d=1;
			}
			if(odl==lf && odr==rt){
				cnt++;
			}
			else cnt=0;
			if(cnt>=2){
	cout<<b<<' ';
				break;
			}
	//cout<<d<<':'<<t<<' '<<b<<' '<<y<<' '<<lf<<' '<<rt<<endl;
		}
		//cout<<endl<<endl;
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	//cin>>c>>t;
	scanf("%lld%lld",&c,&t);
	//t=5;
	while(t--){
		sv();
	}
	return 0; 
}
