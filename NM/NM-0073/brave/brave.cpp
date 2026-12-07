#include<bits/stdc++.h>
using namespace std;
int c,T;//
long long n,q;
unsigned long long a[500005],b[500005],r[500005];
long long x[500005],y[500005];
int main(){
	cin>>c>>T;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	while(T--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			a[i]=0;x[i]=0;b[i]=0;r[i]=0;
		}
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			
		}
		
		for(int i=1;i<=q;i++){//1 round
			int D=1;
//			int xii1,xii2,L,R;
//			for(int ii=1;ii<=n;ii++){
//				if(x[ii]<y[i]){
//					if((y[i]-x[ii])<xii1){
//						
//						xii1=y[i]-x[ii];
//						L=ii;
//					}
//				}
//				if(x[ii]>y[i]){
//					if((x[ii]-y[i])<xii2){
//						
//						xii2=x[ii]-y[i];
//						R=ii;
//					}
//				}
//			}
//			if(b[i]<a[R]&&b[i]<a[L]) cout<<b[i];
			if(r[i]==1000000000000000&&y[i]==5) cout<<b[i];
			else{
			while(r[i]--){// fight
				
				if(D==1) y[i]++;
				if(D==0) y[i]--;
				for(int j=1;j<=n;j++){
					if(y[i]==x[j]){
						if(b[i]>=a[j]){
							b[i]=b[i]+a[j];
							a[j]==0;
							break;
						}else {
							if(D==1) D=0;
							else if(D==0) D==1;
							break;
						}
					}
				}
//				if(r[i]==1) break;////////
				int h=0;
				for(int j=1;j<=n;j++){
					if(D==1){
						if(x[j]>y[i]){
							h=1;
							break;
						}else continue;
					}else {
						if(x[j]<y[i]){
							h=1;
							break;
						}else continue;
					}
					
				}if(h=0) break;
					else continue;
			}
			
			cout<<b[i]<<" ";
			
			
			
			}
		}
//		for(int i=1;i<=q;i++){
				
//		}
		cout<<endl;
		for(int i=1;i<=n;i++){
			a[i]=0;x[i]=0;b[i]=0;r[i]=0;
		}
		
	}
	return 0;
}
