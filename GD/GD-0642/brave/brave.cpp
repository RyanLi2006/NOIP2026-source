#include<iostream>
#include<stack>
#include<queue>
#include<cstring>
#define ll long long
using namespace std;

int c,t;
int n,q;
ll a[500005],x[500005];
ll vis[500005];
ll b,y,rq;
ll pre[500005];
ll needpre[500005];
stack<ll> lx,la;
queue<ll> rx,ra;

bool ck(int i){
	if(needpre[i]<=b&&x[i]-y<=rq){
		return 1;
	}
	return 0;
}

ll binary_search(){
	int l=1,r=n;
	ll ret=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(ck(mid)){
			l=mid+1;
			ret=mid;
		}else{
			r=mid-1;
		}
	}
	return ret;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=n;i++){
				pre[i]=a[i]+pre[i-1];
				needpre[i]=a[i]-pre[i-1];
				
			}
			for(int i=1;i<=n;i++){
				needpre[i]=max(needpre[i],needpre[i-1]);
			}
			while(q--){
				cin>>b>>y>>rq;
				ll mst=binary_search();
				if(q!=0)
				cout<<b+pre[mst]<<' ';
				else cout<<b+pre[mst];
			}
			cout<<'\n';
		}
		return 0;
	}
	
	
	
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>rq;
			while(!lx.empty())lx.pop();
			while(!rx.empty())rx.pop();
			while(!la.empty())la.pop();
			while(!ra.empty())ra.pop();
			
			for(int i=1;i<=n;i++){
				if(x[i]<y){
					lx.push(x[i]);
					la.push(a[i]);
				}else{
					rx.push(x[i]);
					ra.push(a[i]);
				}
			} 
			bool flag=0;
			ll lim=0;
			while(rq){
				if(!flag){
					if(ra.empty())break;
					ll nxta=ra.front();
					ll nxtx=rx.front();
					rq-=nxtx-y;
					if(rq<0)break;
					if(b>=nxta){
						b+=nxta;
						rx.pop();
						ra.pop();
					}else{
						if(lim>b){
							break;
						}
						flag=1;
						lim=nxta;
					}
					y=nxtx;
					
				}else{
					if(la.empty())break;
					ll nxta=la.top();
					ll nxtx=lx.top();
					rq-=y-nxtx;
					if(rq<0)break;
					if(b>=nxta){
						b+=nxta;
						lx.pop();
						la.pop();
					}else{
						if(lim>b){
							break;
						}
						flag=0;
						lim=nxta;
					}
					y=nxtx;
				}
			}
			if(q!=0)
			cout<<b<<' ';
			else cout<<b;
		}
		cout<<'\n';
	}
	
	
	
	
	
	
	
	return 0;
}
