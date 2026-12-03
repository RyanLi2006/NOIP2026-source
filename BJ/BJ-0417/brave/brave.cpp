#include<iostream>
using namespace std;
int g[10001][50001],q[100001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n;
		cin>>n>>q[i];
		int a[n+1],a0[n+1],x[n+1];
		for(int j=1;j<=n;j++){
			cin>>a[j];
			a0[j]=a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		int b[q[i]+1],y[q[i]+1];
		long long r[q[i]+1];
		for(int j=1;j<=q[i];j++){
			cin>>b[j]>>y[j]>>r[j];
		}
		for(int j=1;j<=q[i];j++){
			int t=1,b0=b[j],y0=y[j],o=1;
			while(t<=r[j]){
				y0+=o;
				for(int k=1;k<=n;k++){
					if(y0==x[k]){
						if(b0>=a[k]){
							b0+=a[k];
							a[k]=0;
						}else{
							if(o==1){
								o=-1;
							}else{
								o=1;
							}
						}
					}
				}
				t++;
			}
			g[i][j]=b0;
			for(int k=1;k<=n;k++){
				a[k]=a0[k];
			}
		}
	}
	for(int i=1;i<=t;i++){
		for(int j=1;j<=q[i];j++){
			cout<<g[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
