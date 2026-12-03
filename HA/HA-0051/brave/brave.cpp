#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long at[640000];
long long pos[640000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>at[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>pos[i];
		}
		pos[n+1]=1e18;
		pos[0]=-1e18;
		at[0]=1e18;
		at[n+1]=1e18;
		for(long long z=1,bj,yj,rj;z<=q;z++){
			cin>>bj>>yj>>rj;
			long long plc=upper_bound(pos+1,pos+1+n,yj)-pos;
//			cout<<plc<<"\n"; 
			long long r=plc;
			long long l=plc-1;
			long long fx=1;
			rj-=pos[plc]-yj;
//			cout<<rj<<"\n";
//			cout<<bj<<" "<<at[plc]<<"\n"; 
			while(rj>=0){
				if(bj<at[l]&&bj<at[r])break;
				if(plc>n||plc<1){
					break;
				}
				if(at[plc]<=bj){
					bj+=at[plc];
		
					if(fx){
						r++;
					}
					else{
						l--;
					}
				}
				else{
					fx^=1;
				}
				if(fx){
					rj-=abs(pos[r]-pos[plc]);
					plc=r;
				}
				else{
					rj-=abs(pos[plc]-pos[l]);
					plc=l;
				}
				
			}
			cout<<bj<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

