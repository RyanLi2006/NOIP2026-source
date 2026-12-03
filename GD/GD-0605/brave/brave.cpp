#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define pll pair<ll,ll>
#define fi first
#define sc second
using namespace std;


ll b,s[500007],y,r,c,t,n,q,vis[500007];
pll dis[500007];
vector<ll>x;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>t;
	int cnt=0;
	while(t--){
		x.clear();
		cin>>n>>q;
		for(int i=0;i<=n;++i){
			vis[i]=0;
			dis[i]={0,-1};
		}
		for(int i=0;i<=n-1;++i){
			cin>>s[i];
		}
		for(int i=1;i<=n;++i){
			ll tmp;
			cin>>tmp;
			x.pb(tmp);
		}
		for(int i=1;i<=q;++i){
			cin>>b>>y>>r;
			ll pos=0;
			if(lower_bound(x.begin(),x.end(),y)!=x.end())pos=lower_bound(x.begin(),x.end(),y)-x.begin();
			else{
				cout<<b<<' ';
				continue;
			}
			bool f=1;
			while(r){
				if(r>=abs(x[pos]-y))r-=abs(x[pos]-y);
				else break;
				if(dis[pos].fi==i&&dis[pos].sc<=b&&!vis[pos])break;
				if(dis[pos].fi!=i){
					dis[pos].fi=i;
					dis[pos].sc=b;
				}
				y=x[pos];
				if(b>=s[pos]){
					if(vis[pos]!=i)b+=s[pos];
					vis[pos]=i;
				}
				else{
					f=!f;
				}
				if(f){
					pos++;
					if(pos>n)break;
				}
				else{
					pos--;
					if(pos<0)break;
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
