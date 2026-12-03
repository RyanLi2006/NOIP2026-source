#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[500005]={},x[500005]={};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int tt=1;tt<=t;tt++){
		int z=0,f=0,n,q,y;
		long long r,b;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-1000000001;
		x[n+1]=1000000001;
		a[0]=0;
		a[n+1]=0;
		for(int j=1;j<=q;j++){
			bool d=1;
			cin>>b>>y>>r;
			for(int i=1;i<=n+1;i++){
				if(x[i]>y&&x[i-1]<y){
					z=i;
					f=i-1;
					r-=x[i]-y;
					y=x[i];
					break;
				}
			}
			if(z<=n){
			while(r>=0){
				if(d==1){
					r-=x[z]-y;
					y=x[z];
					if(r>=0&&b>=a[z]){
						b+=a[z];
						z++;
					}else{
						d=0;
					}
				}else{
					r-=y-x[f];
					y=x[f];
					if(r>=0&&b>=a[f]){
						b+=a[f];
						f--;
					}else{
						d=1;
					}
				}
				if(z>n||(f<1&&d==0)||(b<a[f]&&b<a[z])){
					break;
				}
			}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
