#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
long long x[500010];
long long c,t,q,n;
long long a[500010];
long long b,y,r;
vector<long long> ans[100010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int g=1;g<=t;g++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) {
			cin>>b>>y>>r;

			bool noway=false; 
			long long y1=upper_bound(x+1,x+1+n,y)-x;//next monster to be attacked
			bool way=true;
			long long l1=-1,r1=-1;//died
			if(y>=x[n]){
				ans[g].push_back(b);
				continue;
			}
			while(r>0&&(!(way&&y>=x[n]))&&(!((!way)&&y<=x[1]))){
				
				if(way){
					r-=(x[y1]-y);
					if(r<0) break;
					y=x[y1];
					if(b>=a[y1]){
						b+=a[y1];
						r1=y1;
						if(l1==-1) l1=r1;
						y1++;
					}
					else{
						way=!way;
						if(l1!=-1) y1=l1-1;
						else y1--;
					}
					
				}
				else{
					r-=(y-x[y1]);
					if(r<0) break;
					y=x[y1];
					if(b>=a[y1]){
						b+=a[y1];
						l1=y1;
						if(r1==-1) r1=l1;
						y1--;
					}
					else{
						
						way=!way;
						if(r1==-1) y1++;
						else y1=r+1;
						if(r1==-1){
							noway=true;
							ans[g].push_back(b);
							break;
						}else if(x[r]>b){
							noway=true;
							ans[g].push_back(b);
							break;
						}
					}
				}
				
			}
			if(!noway) ans[g].push_back(b);
		}
	}

	for(int i=1;i<=t;i++){
		for(int j=0;j<ans[i].size()-1;j++){
			cout<<ans[i][j]<<' ';
		}
		if(ans[i].size()>=1)cout<<ans[i][ans[i].size()-1]<<endl;
	}
	 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
