#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+100;
ll at[N],x[N],sum[N],mn[N],b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0); 
	ll c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>at[i],sum[i]=sum[i-1]+at[i],mn[i]=0;
		for(int i=1;i<=n;i++)
			cin>>x[i],mn[i]=max(mn[i-1],at[i]-sum[i-1]);
		while(q--){
			cin>>b>>y>>r;
			auto up=upper_bound(x+1,x+n+1,y)-x,dn=up-1; 
			if(up==n+1) cout<<b<<" ";
			else if(y<x[1]){
				auto yc=upper_bound(x+1,x+n+1,y+r)-x-1,bc=upper_bound(mn+1,mn+n+1,b)-mn-1;
				cout<<b+sum[min(yc,bc)]<<" ";
			}
			else{
				ll cr=0,cl=0,rl=x[up]-y,ll=y-x[dn],f=1,bf=0;
				while(r>0){
					cl=dn;
					cr=up;
					if(f){
						if(up==n+1) break;
						r-=rl;
						ll+=rl;
						rl=x[up+1]-x[up];
						if(at[up]<=b&&r>=0) b+=at[up++];
						else f=0;
					}
					else{
						if(dn==0) break;
						r-=ll;
						rl+=ll;
						ll=x[dn]-x[dn-1];
						if(at[dn]<=b&&r>=0) b+=at[dn--];
						else f=1;
					}
					if(cl==dn&&cr==up){
						bf++;
						if(bf==2) break;
					}else bf=0;
				}
				cout<<b<<" ";
			}
		}
		cout<<'\n';
	}	
	return 0;
}
