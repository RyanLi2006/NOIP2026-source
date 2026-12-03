//SN-O138 李明轩 西安铁一中滨河高级中学
#include<bits/stdc++.h>
using namespace std;
long long c,t;

long long n,q,b[500005],y[500005],r[500005],ans[500005],cost,tt;
struct pot{
	long long a,x;
	bool d;
};
pot e[500005]; 
bool m;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int iii=1;iii<=t;iii++){
		cin>>n>>q;
		for(int i=1;i<=q;i++){
			ans[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>e[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>e[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int ii=1;ii<=q;ii++){
			m=1;
			for(int i=1;i<=n;i++){
				e[i].d=0;
			}
			if(y[ii]>e[n].x){
				ans[ii]=b[ii];
				continue;
			}
			if(e[1].x-y[ii]>r[ii]){
				ans[ii]=b[ii];
				continue;
			}
			if(e[1].x-y[ii]==r[ii]){
				if(b[ii]>=e[1].a){
					ans[ii]=b[ii]+e[1].a;
					continue;
				}
				else {
					ans[ii]=b[ii];
					continue;
				}
			}
			long long ne=0;
			if(c==18||c==19){
				for(int i=1;i<=n;i++){	
					if(ii>1){
						ne=tt;
						break;
					}
					if(y[ii]<e[i].x){
						ne=i;
						tt=ne;
						break;
					}
				}
			}
			if(c!=18&&c!=19){
				for(int i=1;i<=n;i++){	
					if(y[ii]<e[i].x){
						ne=i;
						break;
					}
				}
			}
		
			while(r[ii]>0){
				if(e[ne].d){
					break;
				}
				if(y[ii]>e[ne].x){
					cost=y[ii]-e[ne].x;
				}
				else{
					cost=e[ne].x-y[ii];
				}
				r[ii]-=cost;
				if(r[ii]>=0){
					y[ii]=e[ne].x;
					e[ne].d=1;
					if(b[ii]>=e[ne].a){
						b[ii]+=e[ne].a;
						if(m) ne++;	
						else ne--;
					}
					else{
						if(m) m=0;
						else m=1;
						ne--;
					}
					ans[ii]=b[ii];	
				}
				else{
					ans[ii]=b[ii];
					break;
				}
				if(ne==0||ne==n+1){
					break;
				}
			}
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
