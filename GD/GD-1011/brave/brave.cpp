#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[600005],x[600005],bn[600005],yn[600005],rn[600005],u,b,y,r,l,d,w,v;
int de=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			x[i]=0;
			a[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		w=100000,v=-100000;
		for(int i=1;i<=n;i++){
			cin>>u;
			x[u]=a[u];
			w=min(w,u);
			v=max(v,u);
		}
		for(int i=1;i<=q;i++){
			cin>>bn[i]>>yn[i]>>rn[i];
		}
		for(int p=1;p<=q;p++){
			b=bn[p],r=rn[p],y=yn[p];
			l=b,d=b;
			for(int i=1;i<=r;i++){
				l=max(l,x[y-1]);
				d=max(d,x[y+1]);
				if(b>=x[y+de]){
					y+=de;
					b+=x[y];
					x[y]=0;
				}
				else{
					y+=de;
					de*=-1;
					if(b<l && b<d){
						break;
					}
				}
				if(de<0&&y<w || de>0&&y>v) break;
				
			}
			cout<<b<<" ";
		}
			
		cout<<endl;
		
		
	}
	
	return 0;
} 
