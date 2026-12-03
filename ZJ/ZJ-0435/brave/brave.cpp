#include <bits/stdc++.h>
using namespace std;
#define M 500005
#define ll long long
int c,t;
ll n,q,a[M];
int main(void){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		vector<ll> p;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		p.push_back(-1e18);
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			p.push_back(x);
		}
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			ll pi[2],fx=0,li=0;
			pi[0]=lower_bound(p.begin(),p.end(),y)-p.begin(),pi[1]=pi[0]-1;
			if(pi[1]<=0||pi[1]>n)pi[1]=-1;
			if(pi[0]<=0||pi[0]>n)pi[0]=-1;
			while(li<=r){
				//cout<<pi[1]<<" "<<pi[0]<<"\n";
				if(pi[fx]==-1)break;
				if(a[pi[fx]]>b){
					li+=abs(p[pi[fx]]-y);
					y=p[pi[fx]];
					fx=!fx;
					if(pi[fx]==-1)break;
					if(a[pi[fx]]>b)break;
				}
				ll dis=abs(p[pi[fx]]-y);
				if(li+dis>r)break;
				li+=dis;
				b+=a[pi[fx]];
				y=p[pi[fx]];
				pi[fx]+=(fx?-1:1);
				if(pi[fx]<1||pi[fx]>n)pi[fx]=-1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
