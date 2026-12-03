#include <bits/stdc++.h>
using namespace std;
int mo[500005];
int zb[500005];
int n,q;
inline int ef(int x){
	int l=0,r=n;
	int mid=(l+r)/2;
	while(l<r){
		mid=(l+r)/2;
		if(zb[mid]>=x)r=mid;
		else l=mid+1;
	}
	return mid;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c >>t;
	for(int ytu=1;ytu<=t;ytu++){
		memset(mo,0,sizeof mo);
		memset(zb,0,sizeof zb);
		cin>>n >>q;
		for(int i=1;i<=n;i++){
			cin>>mo[i];
		}
		for(int i=1;i<=n;i++){
			cin>>zb[i];
		}
		for(int k=1;k<=q;k++){
			int b,y,r;
			cin>>b >>y >>r;
			int fx=1;
			int lc=ef(y);
//			cout<<lc<<endl;
			int z1=0x3f3f3f3f,z2=0x3f3f3f3f;
			while(r>0){
				if(fx==1){
					if(zb[lc+1]-y<=r&&zb[lc+1]-y>=0){
						r=r-(zb[lc+1]-y);
						y=zb[lc+1];
						if(z1==y){
							break;
						}
						z1=y;
//						cout<<"y"<<y<<endl;
//						cout<<"r"<<r<<endl;
						lc++;
						if(b>=mo[lc]){
							b+=mo[lc];
//							cout<<b<<endl;
						}else{
							fx=0;
						}
					}else{
						r=-1;
					}
				}
				if(fx==0){
					if(y-zb[lc-1]<=r&&y-zb[lc-1]>=0){
						y=zb[lc-1];
						r-=(y-zb[lc-1]);
						if(z2==y){
							break;
						}
						z2=y;
						lc--;
						if(mo[lc]<=b){
							b+=mo[lc];
						}else{
							fx=1;
						}
					}else{
						r=-1;
					}
				}
				
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
}
