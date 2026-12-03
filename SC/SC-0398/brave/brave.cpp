#include<bits/stdc++.h>
using namespace std; 
long long c,t,n,q,b,y,r,d=1,sx,ssx;
int a[100000005],x[100000005],xx[100000005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
			xx[x[j]]=a[j];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			for(int p=1;p<=n;p++){
				xx[x[p]]=a[p];
			}
			sx=0;
			ssx=0;
			d=1;
			for(int p=1;p<=r;p++){
				y=y+d;
				if(xx[y]>0){
					if(b>=xx[y]){
						b=b+xx[y];
						xx[y]=0;
						sx=sx+1;
						ssx=0;
					}
					else{
						ssx=ssx+1;
						d=d-2*d;
					}
				}
				if(sx==n||ssx==2){
					break;
				}
				if(y>x[n]||y<x[1]){
	
					break;
				}
			}
			cout<<b<<" ";
			if(j==q){
				for(int i=1;i<=n;i++){
					xx[x[i]]=0;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}