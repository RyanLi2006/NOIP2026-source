#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+7;
struct mmo{
	
	ll x;
	ll a;
}mo[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c,t;
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
		int n,q;
		ll b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mo[i].a;		
		} 
		for(int i=1;i<=n;i++){
			cin>>mo[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int p=1;
			ll mx=n;  
			while(r>0){
				if(mx==0){
					
					break;
				}
				if(y<=mo[1].x&&p==-1){
					
					break;
				}if(y>=mo[mx].x&&p==1){
					
					break;
				}
				
				ll l=1,r1=mx; 
				ll mid;
				while(r1-l>1){
					mid=(l+r1)/2;
					if(mo[mid].x>y){
						r1=mid;
					}else if(mo[mid].x<y) l=mid;
					else {
						l=mid-1;
						r=mid+1;
						break;
					}
					if(y<mo[1].x)r1=1;
					if(y>mo[mx].x) l=mx;						
				}if(p==1&&(r-(mo[r1].x-y))>=0){
					if(b>=mo[r1].a){
						b+=mo[r1].a;
						r-=(mo[r1].x-y);
						y=mo[r1].x;
						for(int i=r1;i<=mx-1;i++){
							mo[i].a=mo[i+1].a;
							mo[i].x=mo[i+1].x;
						}mx--;
						
					}
					else{
						p=-1;
						r-=(mo[r1].x-y);
						y=mo[r1].x;
					}
				}else if(p==1&&r-(mo[r1].x-y)<0) break;
				else if(p==-1&&r-(y-mo[l].x)>=0){
					if(b>=mo[l].a){
						b+=mo[l].a;
						r-=(y-mo[l].x);
						y=mo[l].x;
						for(int i=l;i<=mx-1;i++){
							mo[i].a=mo[i+1].a;
							mo[i].x=mo[i+1].x;
						}mx--;
					}else{
						p=1;
						r-=(y-mo[l].x);
						y=mo[l].x;
					}
				}else break; 
				
			}
			cout<<b<<" ";
		}
		cout<<"\n";
			
	}
	
	return 0;
}
