#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,n,q,b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		vector<ll> a(n),x(n);
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		for(int i=0;i<q;i++){
			bool d=true;
			cin>>b>>y>>r;
			vector<ll> mark(n);
			ll last=y,hit=b,ls=n;
			auto now=lower_bound(x.begin(),x.end(),y)-x.begin();
			while(now>=0&&now<=n-1&&n&&r>0){
				if(mark[now])continue;
				if(hit>=a[now])hit+=a[now],mark[now]=true;
				else d=!d;
				r-=abs(last-now);
				last=now;
				if(d)now++;
				else now--;
			}
			cout<<hit<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
