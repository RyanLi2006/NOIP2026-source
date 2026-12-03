#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
ll x[500005],a[500005],b,r,y,f;
ll find(int g){
	for(ll i=1;i<=n;i++){
		if(x[i]>g){
			return i;
		}
	}
	return 0;
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	for(ll i=1;i<=q;i++){
		cin>>b>>y>>r;
		ll k=find(y);
		if(k==0){
			cout<<b<<" ";
			continue;
		}
		f=1;
		while(1){	
			r-=abs(x[k]-y);
			if(r<0){
				break;
			}
			y=x[k];
			if(a[k]<=b){
				b+=a[k];
				a[k]=0;
				k+=f;
				
			}
			else{
				f*=-1;
				k+=f;
			}
			if(k>n||k<1){
				break;
			}
			if(b<a[k]&&b<a[k-f]){
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

