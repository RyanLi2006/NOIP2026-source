#include<bits/stdc++.h>
using namespace std;
struct qq{
	long long x,g;
}lmj[10000001];
int c,t,n,q;
long long b,y,r,j,cnt;
bool isn,vis[10000001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(lmj,0,sizeof(lmj));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>lmj[i].g;
		}
		for(int i=1;i<=n;i++){
			cin>>lmj[i].x;
		}
		while(q--){
			memset(vis,0,sizeof(vis));
			isn=0;
			cin>>b>>y>>r;
			j=-1;
			cnt=0;
			for(int i=1;i<=n;i++){
				if(lmj[i].x>y){
					j=i;
					break;
				}
			}
			if(j==-1){
				cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(j==n+1&&isn==0){
					break;
				}
				else if(j==0&&isn==1){
					break;
				}
				if(cnt==2){
					break;
				}
				if(isn==0){
					if(lmj[j].g<=b){
						cnt=0;
						if(vis[j]==1){
							r-=lmj[j].x-y;
							y=lmj[j].x;
							j++;
						}
						else{
							r-=lmj[j].x-y;
							if(r>=0){
								b+=lmj[j].g;
							}
							y=lmj[j].x;
							vis[j]=1;
							j++;	
						}
					}
					else{
						cnt++;
						isn=1;
						r-=lmj[j].x-y;
						y=lmj[j].x;
						j--;
					}
				}
				else{
					if(lmj[j].g<=b){
						cnt=0;
						if(vis[j]==1){
							r-=y-lmj[j].x;
							y=lmj[j].x;
							j--;
						}
						else{
							r-=y-lmj[j].x;
							if(r>=0){
								b+=lmj[j].g;
							}
							y=lmj[j].x;
							j--;
						}
					}
					else{
						cnt++;
						isn=0;
						r-=y-lmj[j].x;
						y=lmj[j].x;
						j++;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}                       
	return 0;
} 
