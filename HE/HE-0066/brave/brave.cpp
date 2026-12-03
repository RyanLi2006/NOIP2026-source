#include<bits/stdc++.h>
#define fio std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
typedef long long ll;
const ll N=600007;


ll c,t,n,q;
ll b,y,r;

struct mon{
	ll s,p;
}a[N];
ll s[N],x[N],ss[N];
bool vis[N];

void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].s;
		s[i]=s[i-1]+a[i].s;
	}
	ss[n+1]=0;
	for(int i=n;i>=1;i--){
		ss[i]=ss[i+1]+a[i].s;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i].p;x[i]=a[i].p;
	}
	while(q--){
		cin>>b>>y>>r;
		fill(vis+1,vis+1+n,0);
		int op=1;
		ll ans=b;
		ll pos=upper_bound(x+1,x+1+n,y)-x;
		if(pos>n){
			cout<<b<<"\n";continue;
		}
		if(x[pos]-y<r){
			cout<<b<<"\n";continue;
		}
		if(a[pos].s>b){
			op=-1;
		}
		else {
			vis[pos]=1;ans+=a[pos].s;
		}
		r-=abs(x[pos]-y);
		ll nw=pos,nxt=pos+op;
		while(1){
			if(nxt<1&&nxt>n||r<=0){
				cout<<ans<<"\n";break;
			}
			if(abs(x[nxt]-x[nw])>r||a[nxt].s>ans){
				op*=-1;
			}
			if(abs(x[nxt]-x[nw])>r){
				cout<<ans<<"\n";break;
			}
			if(a[nxt].s>ans){
				op*=-1;r-=abs(x[nxt]-x[nw]);nw=nxt;
				continue;
			}
			if(!vis[nxt])ans+=a[nxt].s,vis[nxt]=1;;
			nw=nxt;
		}
		cout<<ans<<"\n";
	}
}

int main()
{
	fio
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		sol();
	}
	return 0;
}


