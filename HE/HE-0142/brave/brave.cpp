#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+50;
ll c,t;
ll n,q;
ll a[N],x[N];
ll b,y,r;
ll len[N];
vector<ll>ve;
ll find(ll x){
	return upper_bound(ve.begin(),ve.end(),x)-ve.begin()+1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			len[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ve.clear();
		for(int i=1;i<=n;i++){
			cin>>x[i];
			len[i]=len[i-1]+x[i];
			ve.push_back(x[i]);
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			ll ans=b;
			ll pos=find(y);
			ll res=abs(x[pos]-y);
			ll fx=1,lid=pos-1,rid=pos+1;
			if(res>=r){
				if(res>r) cout<<ans<<" ";
				else{
					if(ans>=a[pos]){
						cout<<ans+a[pos]<<" ";
					}else{
						cout<<ans<<" ";
					}
				}
			}else{
				if(ans>=a[pos]){
					ans+=a[pos];
				}else{
					fx=-1;
					rid=pos;
				}
				while(res<r){
					if(fx==1){
						if(res+abs(x[rid]-x[pos])>r)	break;
						if(rid>n) break;
						while(a[rid]<=ans&&rid<=n&&res+abs(x[rid]-x[pos])<=r){
							ans+=a[rid];
							res+=abs(x[rid]-x[pos]);
							pos=rid;
							rid++;
						}
						if(rid>n) break;
						if(ans<a[lid]) break;
						fx=-1;
					}else{
						if(res+abs(x[pos]-x[lid])>r) break;
						if(lid<1) break;
						while(a[lid]<=ans&&lid>=1&&res+abs(x[pos]-x[lid])<=r){
							ans+=a[lid];
							res+=abs(x[pos]-x[lid]);
							pos=lid;
							lid--;
						}
						if(lid<1) break;
						if(ans<a[rid]) break;
						fx=1;
					}
				}
				cout<<ans<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}
