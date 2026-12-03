#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],x[600005],b,y,r,mem[600005],vis[600005];
long long search(long long pl){
	long long l=1,r=n;
	while(l<r){
		long long mid=(l+r)>>1;
		if(x[mid]>=pl){
			r=mid;
		}else{
			l=mid+1;
		}
	}return r;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(mem,0,sizeof(mem));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int tip=1;	
			memset(vis,0,sizeof(vis));
			long long plc=search(y);
			if(x[plc]<y or x[plc]-y>r){
				cout<<b<<endl;
				continue;
			}r=r-(x[plc]-y);
			if(b>=x[plc]){
				b+=x[plc];
				vis[plc]=1;
			}else{
				tip=-tip;
			}y=x[plc];		
			while(r){
				plc=plc+tip;			
				if(plc<=0 or plc>n){
					break;
				}
				if(r>=abs(y-x[plc])){
					r=r-abs(y-x[plc]);
					y=x[plc];
					if(b>=a[plc]){
						if(!vis[plc])b=b+a[plc];
						vis[a[plc]]=1;
					}else{
						tip=-tip;
					}
				}else{
					break;
				}
			}cout<<b<<endl;
		}
		
	}                             
	return 0;
}
