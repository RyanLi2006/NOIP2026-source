#include<iostream>
#include<algorithm>
#include<cstdio>
#define N 500001
#define int long long
using namespace std;
int n,q,a[N],x[N],b[N],y[N],l[N],ro[N],c,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>ro[i];
			int f=1,d=upper_bound(x+1,x+1+n,y[i])-x,tot=0,l=d-1,r=d;
			ro[i]-=x[d]-y[i];
			while(ro[i]>=0&&tot<=2){
				if(a[d]<=b[i]){
					tot=0;
					b[i]+=a[d];
					if(f==1){
						r+=1,d++;
						if(d>n) break; 
					}
					else{
						l-=1,d--;
						if(d<=0) break;	
					}
					ro[i]-=(f==1?x[d]-x[d-1]:x[d+1]-x[d]);
				}else{
					if(f==1){
						tot++;
						f=-1;
						ro[i]-=x[r]-x[l];
						d=l;
					}else{
						f=1;
						tot++;
						ro[i]-=x[r]-x[l];
						d=r;
					}
				}
				//cout<<d<<' '<<ro[i]<<' '<<b[i]<<'\n';
			}
			cout<<b[i]<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
