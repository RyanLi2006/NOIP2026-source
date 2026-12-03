#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
long long a[N],x[N],ah[N],xh[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdin);
	cin>>c>>t;
	int n,q;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(xh,0,sizeof(xh));
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		long long b,y,r;
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			memset(ah,0,sizeof(ah));
			int m=upper_bound(x+1,x+1+n,y)-x;
		
			if(m==n+1)xh[j]=b;
			else{
				int fx=1,d=0;
				ah[m-1]=b;
				while(true){
					if(ah[m-fx]>=a[m]){
						ah[m]=ah[m-fx]+a[m];
						if(fx==1)r-=(x[m]-x[m-fx]);
						else if(fx==-1)r+=(x[m]-x[m-fx]);
						a[m]=0;
						m+=fx;	
					}else{
						fx=-1;
						d++;
						m+=fx;	
					} 
					if(r==0){
						xh[j]=ah[m-fx];
						break;
					}else if(r<0){
						xh[j]=ah[m-2*fx];
						break;
					}
					if(m==0){
						xh[j]=ah[1];
						break;
					}else if(m==n+1){
						xh[j]=ah[n-1];
						break;
					}else if(d==2){
						xh[j]=ah[m-1];
						break;
					}
				}
			}		
		}
		for(int j=1;j<=q;j++)cout<<xh[j]<<' ';
	}
	return 0;
}
