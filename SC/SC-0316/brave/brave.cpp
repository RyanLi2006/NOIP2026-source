#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll c,t,a[N],mn[N];
map<ll,ll>mp;
queue<ll>q1,q2;
ll f(ll l,ll r,ll x){
	while(l<=r){
		ll mid=(l+r)/2;
		if(a[mid]>x){
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
void solve(){
	ll n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>mn[i];
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		mp[a[i]]=i;
	}
	while(q--){
		while(!q1.empty())q1.pop();
		while(!q2.empty())q2.pop();
		ll b,y,r;
		bool fr=1;
		cin>>b>>y>>r;
		ll under=f(1,n,y);
		if(y>a[n]||(b<mn[under]&&b<mn[under-1])){
			cout<<b<<" ";
			continue;
		}
		for(int i=under;i<=n;i++){
			q2.push(a[i]);
		}
		for(int i=under-1;i>=1;i--){
			q1.push(a[i]);
		}
		ll dd=y;
		while(r>0){
			if(fr){
				if(q2.empty())break;
				ll x=q2.front();
				if(abs(x-dd)<=r){
					r-=abs(x-dd);
					if(mn[mp[x]]<=b){
						b+=mn[mp[x]];
						dd=x;
						q2.pop(); 
					}
					else{
						fr=!fr;
					}
				}
				else{
					break;
				}
			}
			else{
				if(q1.empty())break;
				ll x=q1.front();
				if(abs(x-dd)<=r){
					r-=abs(x-dd);
					if(mn[mp[x]]<=b){
						b+=mn[mp[x]];
						dd=x;
						q1.pop(); 
					}
					else{
						fr=!fr;
					}
				}
				else{
					break;
				}
			}
		}
		cout<<b<<" ";
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
		cout<<"\n";
	}
	return 0;
} 