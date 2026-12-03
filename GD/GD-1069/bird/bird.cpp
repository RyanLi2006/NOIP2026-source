#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mn=5005,bo=2e7+5,mo=1e9+7;
ll c,t,n,p,po[mn],a[mn],zt,pp[mn];
map<ll,bool>ma;
queue<ll>q;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		pp[0]=po[0]=1;
		for(ll i=1;i<=n;i++){
			po[i]=po[i-1]*(n+1);
		}zt=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			zt+=a[i]*po[i-1];
		}for(ll i=1;i<=n*n;i++){
			pp[i]=pp[i-1]*p%mo;
		}ll ans=0;
		ma.clear();
		ma[zt]=1;
		q.push(zt);
		while(q.size()){
			ll tp=q.front();
			q.pop();
			//cout<<tp<<','<<'\n';
			for(ll i=1;i<=n;i++){
				for(ll lt=1;lt<=i;lt++){
					ll z=tp;
					for(ll rt=lt;rt<i;rt++){
						ll w=(z%po[rt])/po[rt-1]*po[rt-1];
						z-=w;
						z+=i*po[rt-1];
					}
					for(ll rt=i;rt<=n;rt++){
						//cout<<i<<'&'<<lt<<'&'<<rt<<'\n';
						ll w=(z%po[rt])/po[rt-1]*po[rt-1];
						z-=w;
						z+=i*po[rt-1];
						if(!ma[z]){
							ma[z]=1;
							q.push(z);
						}//cout<<z<<'&'<<'\n';
					}
				}
			}
		}//cout<<"kkk\n";
		for(auto i:ma){
			ll va=i.first,s=0;
			//cout<<va<<',';
			for(ll i=0;i<n;i++){
				s+=(va%po[i+1])/po[i];
			}(ans+=pp[s])%=mo;
		}cout<<ans<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
