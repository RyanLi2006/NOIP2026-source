#include <bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[500005][3];
long long b[500005],y[500005];
long long r[500005];

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		memset(b,0x3f,sizeof(b));
		memset(y,0x3f,sizeof(y));
		memset(r,0x3f,sizeof(r));
		cin>>n>>q;
		//cout<<n<<"***** "<<q<<endl;
		int cmp;long long cmp2;
		for(int j=1;j<=n;j++){
			cin>>cmp;

			a[j][1]=cmp;
		}
		for(int j=1;j<=n;j++){
			cin>>cmp2;
			a[j][0]=cmp2;
			a[j][2]=1;
		}
		
		for(int j=1;j<=q;j++) cin>>b[j]>>y[j]>>r[j];
		//sort
		for(int e=1;e<=n;e++){
			for(int f=e+1;f<=n;f++){
				if(a[e][0]>a[f][0]) swap(a[e],a[f]);
			}
		}
		//for(int o=1;o<=n;o++) cout<<a[o][0]<<" ";
		//cout<<endl;
	
		for(int j=1;j<=q;j++){
			for(int u=1;u<=n;u++) a[u][2]=1;
			int it;
			int di=1;
			for(it=1;it<=n;it++){
				if(a[it][0]>y[j]) break;
			}
			
			for(int w=it;w<=n&&w>=1;w+=di){
				r[j]=r[j]-abs(y[j]-a[w][0]);
				y[j]=a[w][0];
				//cout<<endl<<"****"<<r[j]<<y[j]<<endl;
				if(r[j]>=0){
					if(b[j]>=a[w][1] && a[w][2]==1){
						b[j]+=a[w][1];
						a[w][2]=0;
						//cout<<"****"<<r[j]<<" "<<y[j]<<" "<<b[j]<<endl;
					}else{
						di=-1;
						continue;
					}
				}
				else{
					
					break;
				}
				
			}
			cout<<b[j]<<" ";	
			
		}
		cout<<endl;
	}
	return 0;
}
