#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >>c >>t;
	for(int k=0;k<t;k++){
		int n,q;
		cin >>n >>q;
		int a[n],b[n];
		for(int i=0;i<n;i++)cin >>a[i];
		for(int i=0;i<n;i++)cin >>b[i];
		int x=0,y=0,r=0;
		for(int i=0;i<q;i++){
			int c[n]={};
			int z=0,m=0,f=0,g=0;
			cin >>x >>y >>r;
			for(int j=0;j<n;j++){
				if(b[j]>=y){
					z=j;
					break;
				}
			}
			while(r>=0){
				if(y>b[n-1])break;
				if(f==1 and g==1)break;
				if(m==0){
					if(r<b[z]-y)break;
					r-=b[z]-y;
					y=b[z];
					if(a[z]<=x){
						f=0;
						c[z]=1;
						x+=a[z];
						z++;
						if(z>=n)break;
					}
					else{
						z--;
						f=1;
						for(int j=z;j>=0;j--){
							if(c[j]==0){
								z=j;
								break;
							}
						}
						m=1;
					}
				}
				else{
					if(r<y-b[z])break;
					r-=y-b[z];
					y=b[z];
					if(a[z]<=x){
						g=0;
						c[z]=1;
						x+=a[z];
						z--;
						if(z<0)break;
					}
					else{
						z++;
						g=1;
						for(int j=z;j<n;j++){
							if(c[j]==0){
								z=j;
								break;
							}
						}
						m=0;
					}
				}
			}
			cout<<x<<" ";
		}
		cout <<endl;
	}
	return 0;
} 
