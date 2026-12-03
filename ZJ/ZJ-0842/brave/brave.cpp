#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t,n,q,a[N],x[N],b,y,r,sum[N],ansp[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		ll mx=0;
		sum[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				if(a[i]>sum[i-1]) ansp[i]=max(ansp[i-1],a[i]-sum[i-1]);
				else ansp[i]=ansp[i-1];
			}
		}
		while(q--){
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				ll pos1=upper_bound(x+1,x+1+n,y+r)-x-1;
				ll pos2=upper_bound(ansp+1,ansp+1+n,b)-ansp-1;
				ll pos3=min(pos1,pos2);
				cout<<sum[pos3];
				if(q>0) cout<<' ';
				continue;
			}
			ll fl=0;
			ll p1=0,p2=0,p3=0;
			ll pos=lower_bound(x+1,x+1+n,y)-x;
			ll tn=2;
			ll lst1=pos,lst2=pos-1;
			while(r>=0){
				if(tn==2){
					tn=0;
					for(int i=lst1;i<=n;i++){
						if(r<x[i]-y) break;
						if(b>=mx){
							ll npos=upper_bound(x+1,x+1+n,r+y)-x-1;
							b+=(sum[npos]-sum[i-1]);
							tn=0;
							break;
						}
						r-=(x[i]-y);
						y=x[i];
						if(b<a[i]){
							lst1=i;
							if(fl==0){
								fl=1;
							}
							tn=1;
							p1=p2,p2=p3,p3=i;
							if(p1==p3) tn=0;
							break;
						}
						else{
							b+=a[i];
						}
					}
				}
				else if(tn==1){
					tn=0;
					for(int i=lst2;i>=1;i--){
						if(r<y-x[i]) break;
						if(b>=mx){
							ll npos=lower_bound(x+1,x+1+n,y-r)-x;
							b+=(sum[i]-sum[npos-1]);
							tn=0;
							break;
						}
						r-=(y-x[i]);
						y=x[i];
						if(b<a[i]){
							lst2=i;
							tn=2;
							p1=p2,p2=p3,p3=i;
							if(p1==p3) tn=0;
							break;
						}
						else{
							b+=a[i];
						}
					}
				}	
				if(!tn) break;
			}
			cout<<b;
			if(q>0) cout<<' ';
		}
		if(t>0) cout<<'\n';
	}
	return 0;
}
