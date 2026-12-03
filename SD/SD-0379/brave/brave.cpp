#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t,n,q;
ll gjl[N],zb[N];
ll ans,st,ti;
bool to;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>gjl[i];
		for(int i=1;i<=n;i++)cin>>zb[i];
		while(q--){
			cin>>ans>>st>>ti;
			to=0;
			if(st>zb[n]){
				cout<<ans<<' ';
				continue;
			}
			ll i,j;
			if(st<zb[1]){
				i=0;j=1;
			}else{
				j=lower_bound(zb+1,zb+1+n,st)-zb;
				i=j-1;	
			}
			ti=ti-(zb[j]-st);
			if(gjl[j]>ans){
				to=1;
				ti=ti-(zb[j]-zb[i]);
				if(gjl[i]>ans){
					cout<<ans<<' ';
					continue;
				}
			}
			while(ti>=0){
				if(to){
					ans+=gjl[i];
					i--;
					if(i<=0)break;
					if(gjl[i]>ans){
						if(gjl[j]>ans||j>n)break;
						to=0;
						ti=ti-(zb[i+1]-zb[i]+zb[j]-zb[i]);
					}else{
						ti=ti-(zb[i+1]-zb[i]);
					}
				}else{
					ans+=gjl[j];
					j++;
					if(j>n)break;
					if(gjl[j]>ans){
						if(gjl[i]>ans||i<=0)break;
						to=1;
						ti=ti-(zb[j]-zb[j-1]+zb[j]-zb[i]);
					}else{
						ti=ti-(zb[j]-zb[j-1]);
					}
				}
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
