#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vector<ll>a(n);
		vector<ll>p(n);
		for(ll i=0;i<n;i++){
			cin>>a[i];
		}
		for(ll i=0;i<n;i++){
			cin>>p[i];
		}
		while(q--){
			ll b,pos,r;
			cin>>b>>pos>>r;
			bool f=true;
			while(1){
				if(f){
					auto it=upper_bound(p.begin(),p.end(),pos);
					if(it==p.end()){
						cout<<b<<" ";
						break;
					}
					ll i=it-p.begin();
					ll pp=p[i];
					ll aa=a[i];
					if(r>=abs(pp-pos)){
						r-=abs(pp-pos);
						pos=pp;
						if(b>=aa){
							b+=aa;
						}else{
							f=false;
						}
					}else{
						cout<<b<<" ";
						break;
					}
				}else{
					auto it=lower_bound(p.begin(),p.end(),pos);
					it--;
					if(it==p.end()-1){
						cout<<b<<" ";
						break;
					}
					ll i=it-p.begin();
					ll pp=p[i];
					ll aa=a[i];
					if(r>=abs(pos-pp)){
						r-=abs(pos-pp);
						pos=pp;
						if(b>=aa){
							b+=aa;
						}else{
							f=true;
						}
					}else{
						cout<<b<<" ";
						break;
					}
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
