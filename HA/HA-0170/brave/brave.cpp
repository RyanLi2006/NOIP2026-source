#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vector<ll> site(n,0),power(n,0);
		
		for(int i=0;i<n;i++) cin>>power[i];
		for(int i=0;i<n;i++) cin>>site[i];
		
		for(int i=1;i<=q;i++){
			vector<bool> vis(n,false);
			ll h_power=0,h_site=0,tim=0;
			cin>>h_power>>h_site>>tim;
			ll id=0;
			ll l=0,r=n-1;
			while(l<r){
				int mid=(l+r)>>1;
				if(site[mid]>h_site) r=mid;
				else l=mid+1;
			}
			id=l;
			tim=tim-site[id]+h_site;
			//cout<<id<<"\n";
			//cout<<tim<<"\n";
			bool ok=true,timeover=false,canrun=true;
			int leid=-1,riid=-1;
			if(h_power>=power[id]&&tim>=0){
				h_power+=power[id];
				vis[id]=true; 
			}
			else ok=false;
			//cout<<h_power<<"\n";
			if(h_site>site[n-1]) h_power-=power[id];
			while(tim>0){
				//cout<<1<<" : "<<lelim<<"  "<<rilim<<"   "<<leid<<"   "<<riid<<"   "<<tim<<"  "<<h_power<<"\n";
				if(h_site>site[n-1]&&ok==true) break;
				if(canrun==false) break;
				if(timeover==true) break;
				//if(lelim>0&&rilim>0) break;
				if(leid!=-1&&riid!=-1&&tim>0) break;
				if(h_power<power[max((ll)0,id-1)]&&h_power<power[min((ll)n-1,id+1)]) break;
				if(ok==true){
					for(int j=min(n-1,id+1);j<n;j++){
						//cout<<1<<" : "<<site[j]<<"  "<<site[id]<<"  "<<tim<<"\n";
						if(site[j]-site[id]>tim){
							timeover=true;
							break;
						}
						if(h_power<power[j]){
							ok=false;
							riid=j;
							//rilim=power[j];
						}
						if(j==n-1&&ok==true){
							canrun=false;
						} 
						if(vis[j]==false&&h_power>=power[j]) h_power+=power[j];
						tim=tim-site[j]+site[id];
						id++;
						vis[id]==true;
						//cout<<1<<" ; "<<id<<"  "<<j<<"\n";
						//cout<<1<<" : "<<lelim<<"  "<<rilim<<"   "<<leid<<"   "<<riid<<"   "<<tim<<"  "<<h_power<<"\n";
					}
				}
				else{
					for(int j=max((ll)0,id-1);j>=0;j--){
						if(site[id]-site[j]>tim){
							timeover=true;
							break;
						}
						if(h_power<power[j]){
							ok=true;
							leid=j;
							//lelim=power[j];
						}
						if(j==0&&ok==false) canrun=false;
						if(vis[j]==false&&h_power>=power[j])h_power+=power[j];
						tim=tim-site[j]+h_site;
						id--;
						vis[id]=true;
						//cout<<2<<" : "<<lelim<<"  "<<rilim<<"   "<<leid<<"   "<<riid<<"   "<<tim<<"  "<<h_power<<"\n";
					}
				}
				
				//cout<<3<<" : "<<lelim<<"  "<<rilim<<"   "<<leid<<"   "<<riid<<"   "<<tim<<"  "<<h_power<<"\n";
			}
			cout<<h_power<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
