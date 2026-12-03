#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
struct node{
	ll a,x;
	bool die=0;
}mon[500005];
ll n,q,b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
	    cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mon[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;																													
			bool dir=1;
			int flag=0;
			while(r>0){
				if(flag==1){
					break;																					
				}
				if((y>=mon[n].x && dir==1) || (y<=mon[1].x && dir==0)){
					break;
				}
				if(dir==1){
					for(int j=1;j<=n;j++){
						if(mon[j].x>y && mon[j].die==0){
							if(r-mon[j].x+y>=0){
								y=mon[j].x;
								r=r-mon[j].x+y;
								if(mon[j].a<=b){
									b+=mon[j].a;
									mon[j].die=1;
								}
								else{
									dir=0;
									break;
								}
							}
							else{
								flag=1;
								break;
							}
						}
					}
				}
				else{
					for(int j=n;j>=1;j--){
						if(mon[j].x<y && mon[j].die==0){
							if(r+mon[j].x-y>=0){
								y=mon[j].x;
								r=r+mon[j].x-y;
								if(mon[j].a<=b){
									b+=mon[j].a;
									mon[j].die=1;
								}
								else{
									dir=1;
									break;
								}
							}
							else{
								flag=1;
								break;
							}
						}
					}
				}	
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
