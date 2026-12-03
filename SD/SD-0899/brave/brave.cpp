#include<bits/stdc++.h>
#define endl '\n' 
using namespace std;
long long c,t,n,q,a[600005],x[600005];
map<long long,long long>mp,vis;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==15||c==16||c==17)while(t--){		
		cin>>n>>q;
		mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=i;
		}
		for(int i=1;i<=q;i++){
			vis.clear();
			long long b,y,r,op=1;
			cin>>b>>y>>r;
			int tot=1;
			while(r>=0){
				vis[x[tot]]++;
				if(vis[y]>=3)break;
				if(tot<1||tot>n)break;
				if(b<a[tot])op*=-1;
				else if(vis[x[tot]]==1&&b>=a[tot])b+=a[tot];
				r-=abs(x[tot]-x[tot+op]);
				tot+=op;
			}		
			cout<<b<<' ';
		}
		cout<<endl;
	}
	else while(t--){		
		cin>>n>>q;
		mp.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=i;
		}
		for(int i=1;i<=q;i++){
			vis.clear();
			long long b,y,r,op=1;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			while(!mp[y])y++,r--;
			int tot=mp[y];
			while(r>=0){
				vis[x[tot]]++;
				if(vis[y]>=3)break;
				if(tot<1||tot>n)break;
				if(b<a[tot])op*=-1;
				else if(vis[x[tot]]==1&&b>=a[tot])b+=a[tot];
				r-=abs(x[tot]-x[tot+op]);
				tot+=op;
			}		
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
