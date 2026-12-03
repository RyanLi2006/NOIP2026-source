#include <iostream>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <cstdio>
using  namespace std;
long long a[200005],x[20000005],fux[20000005],vis[100005],fuvis[100005],c,t,q,n,temp,b,y,r,k=1;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(fux,0,sizeof(fux));
		memset(vis,0,sizeof(vis));
		memset(fuvis,0,sizeof(fuvis)); 
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>temp;
			if(temp>=0) x[temp]=a[j];
			else fux[abs(temp)]=a[j];
		}
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			k=1;
			if(r<=10000){
				for(int h=1;h<=r;h++){
					if(k==1) y++;
					else y--;
					if(y>=0 && x[y]!=0){
						if(x[y]<=b){
							b+=x[y];
							vis[y]=1;
						}else{
							k=1-k;
						}
					}else if(y<0 && fux[abs(y)]!=0){
						if(fux[abs(y)]<=b){
							b+=fux[abs(y)];
							fuvis[abs(y)]=1;
						}else{
							k=1-k;
						}
					}
				}
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
