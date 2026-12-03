#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
using namespace std;
long long c,d,n,q;
long long u[500010],a[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>d;
	for(int i=1;i<=d;i++){
		n=0;
		q=0;
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>u[j];
		}
		for(int j=1;j<=q;j++){
			long long ans=0,b=0,r=0;
			long long w=0,z=0;
			cin>>ans>>b>>r;
			long long p=upper_bound(u+1,u+n+1,b)-u;
			if(p==n+1){
				cout<<ans<<" ";
				continue;
			}
			w=p-1;
			z=p;
			bool flag=true;
			while(true){
				if(r-abs(u[p]-b)>=0){
					r-=abs(u[p]-b);
					b=u[p];
					if(ans>=a[p]){
						ans+=a[p];
						if(flag==true){
							if(z!=n){
								z++;
							}
							else break;
						}
						else{
							if(w!=1){
								w--;
							}
							else break;
						}
					}
					else{
						if(flag==true) flag=false;
						else flag=true;
					}
				}
				else break;
				if(flag==true){
					p=z;
				}
				else p=w;
			}
			cout<<ans<<" ";		
		}
		cout<<endl;
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;	
} 
