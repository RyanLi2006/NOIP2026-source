#include<bits/stdc++.h>
using namespace std;int c,t;int x,y,z,r,j;int u,n,q,a[1145140],b[1145140],l;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	bool bo=0;
	cin>>c>>t;
	while(t!=0){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=q;i++){
			u=r=l=0;
			bo=0;
			cin>>x>>y>>z;
			for(int i=1;i<=n;i++){
				if(b[i]>=y){
					u=i;
					break;
				}
			}
			if(u!=0){
				z=z-y+b[r-1];
				r=l=u;
				l=r-1;
				while(z>=0){
					//cout<<r<<" "<<l<<" "<<z;
					if(bo==0){
					z=z-b[r]+b[r-1];
						if(x>=a[r]){
							if(z<0){
								break;	
							}
							x+=a[r];r++;
						}else{
							bo=1;
							z=z-b[r-1]+b[l];
						}
					}
					if(bo!=0){
					z=z-b[l+1]+b[l];
						if(x>=a[l]){
							if(z<0){
								break;	
							}
							x+=a[l];l--;
						}else{
							bo=1;
							z=z-b[r]+b[l+1];
						}
					}
					if(l<1||r>n){
						break;
					}
				}
				
			}cout<<x<<" ";
		}
		cout<<endl;
		t--;
	}
}
