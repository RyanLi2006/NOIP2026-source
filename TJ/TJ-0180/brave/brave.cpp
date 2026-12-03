#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=500005;
pair<ll,ll> a[N],b[N];
ll n;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>b[i].second;
		for(int i=1;i<=n;i++) cin>>b[i].first;
		while(q--){
			for(int i=1;i<=n;i++) a[i]=b[i];
			ll b,y,r;
			cin>>b>>y>>r;
			ll ct=0,i=1;
			for(;i<=n&&a[i].first<y;i++); 
			ct=a[i].first-y;
			if(ct>r||a[n].first<y){
				cout<<b<<' ';
				continue;
			}
			bool d=1;
			if(b<a[i].second) d=0;
			else b+=a[i].second,a[i].second=0;
			while(1){ 
				if(d){
					for(;i<n;){
						if(ct+a[i+1].first-a[i].first>r) goto out;
						i++,ct+=a[i+1].first-a[i].first;
						if(b<a[i].second){
							d=0;
							break;
						}else{
							b+=a[i].second;
							a[i].second=0;
						}
					}
					if(i==n) goto out;
				}else{
					for(;i>1;){
						if(ct+a[i].first-a[i-1].first>r) goto out;
						i--,ct+=a[i].first-a[i-1].first;
						if(b<a[i].second){
							d=1;
							break;
						}else{
							b+=a[i].second;
							a[i].second=0;
						}
					}
					if(i==1) goto out;
				}
			}
			out: 
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}//rp++ 
