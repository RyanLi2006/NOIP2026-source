#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e5+5;

ll c,t,n,q,fl=0;
ll a[maxn],x[maxn],vis[maxn];
map<ll,pair<ll,ll> > mp;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++) cin>>a[i];
    	mp.clear();
    	for(int i=1;i<=n;i++){
    		cin>>x[i];
    		mp[x[i]]={a[i],i};
		}
    	while(q--){
    		ll b,y,r;
    		ll cnt=0;
    		fl=0; memset(vis,0,sizeof(vis));
    		cin>>b>>y>>r;
			ll fx=1;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			while(r>0&&fl<2){
				if(cnt>0&&(y<x[1]||y>x[n])){
					break;
				}
				y+=fx; r--;
				if(mp[y].first&&!vis[mp[y].second]){
					if(b>=mp[y].first){
						b+=mp[y].first; vis[mp[y].second]=1;
						//cout<<"win"<<mp[y].second<<endl;
						cnt++;
					}
					else{
						fx*=-1;
						fl++;
						//cout<<"lose"<<mp[y].second<<endl;
						cnt++;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
