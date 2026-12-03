#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vector<ll> a(n+1),x(n+1);
		for(ll i=1;i<=n;++i) cin>>a[i];
		for(ll i=1;i<=n;++i) cin>>x[i];
		if(c<=9){
			while(q--){
				set<pair<ll,ll>> st;
				for(ll i=1;i<=n;++i){
					st.insert(make_pair(x[i],a[i]));
				}
				ll b,y,r;
				cin>>b>>y>>r;
				bool dir=true;
				while(r>=0&&!st.empty()){
					if(dir){
						auto it=st.upper_bound(make_pair(y,1LL<<60));
						if(it==st.end()) break;
						ll nw_pos=it->first;
						ll bt=it->second;
						r-=(nw_pos-y);
						if(r<0) break;
						y=nw_pos;
						if(b>=bt){
							b+=bt;
							st.erase(it);
						}
						else{
							dir=false;
						}
					}
					else{
						auto it=st.lower_bound(make_pair(y,0));
						if(it==st.begin()) break;
						else --it;
						ll nw_pos=it->first;
						ll bt=it->second;
						r-=(y-nw_pos);
						if(r<0) break;
						y=nw_pos;
						if(b>=bt){
							b+=bt;
							st.erase(it);
						}
						else{
							dir=true;
						}
					}
				}
				cout<<b;
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
