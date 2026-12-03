#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,q;
struct asd{
	int a,x;
}qq[510000];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>qq[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>qq[i].x;
		}
		while(q--){int b,y,r1;
			cin>>b>>y>>r1;
			int ll=1,lr=n,lans=-1;
			while(ll<=lr){
				//if(b==11)cout<<ll<<"\n";
				int mid=(ll+lr)>>1;
				if(qq[mid].x>=y){
					lans=mid;
					lr=mid-1;
				}else{
					ll=mid+1;
				}
			}int z=1;bool ok=1,ok1=1;
			if(lans==-1){
				cout<<b<<" ";
				continue;
			}
			int l=lans-1,r=lans,s=qq[lans].x-y,ans=b;
			//cout<<l<<" "<<r<<"\n";
			//if(q>=1)cout<<l<<" "<<"QAQÎÒ±¯ÉË"<<" ";
			while(s<=r1){
				
				if(z){
					if(r>n)break;
					if(ans>=qq[r].a){
						ans+=qq[r].a;
						//cout<<r<<" ";
						s+=qq[r+1].x-qq[r].x;
						r++;ok=1;
					}else{
						if(!ok&&!ok1){
							break;
						}ok=0;
						z=(z+1)%2;
						s+=qq[r].x-qq[l].x;
						
					}
				}else{if(l<1)break;
					if(ans>=qq[l].a){
						ans+=qq[l].a;
						//cout<<l<<" ";
						s+=qq[l].x-qq[l-1].x;
						l--;ok1=1;
					}else{
						if(!ok&&!ok1){
							break;
						}ok1=0;
						z=(z+1)%2;
						s+=qq[r].x-qq[l].x;
					}
				}
			}
			cout<<ans<<" ";
		}cout<<"\n";
	}
	return 0;
}
