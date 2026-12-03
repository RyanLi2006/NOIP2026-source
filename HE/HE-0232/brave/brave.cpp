#include<bits/stdc++.h>
using namespace std;

struct Node{
	int g;
	int w;
};

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		Node l[n+1];
		for(int i=1;i<=n;i++){
			cin>>l[i].g;
		}
		for(int i=1;i<=n;i++){
			cin>>l[i].w;
		}
		
		while(q--){
			
			int b,y,r,z=1;
			cin>>b>>y>>r;
			bool fx=true;
			
			while(r>0){
				if(fx){
					int mid,c=0;
					for(int i=1;i<=n;i++){
						if(l[i].w>y){
							mid=i;
							c=l[i].w-y;
							break;
						}
					}
					if(c==0){
						cout<<b;
						r=0;
						z=0;
						break;
					}
					
					if(l[mid].g<=b&&r-c>=0){
						b=b+l[mid].g;
						r=r-c;
						y=y+c;
					}else{
						fx=false;
						r=r-c;
						y=y+c;
					}
				}
				else{
					int mid,c=0;
					for(int i=1;i<=n;i++){
						if(l[i].w>y){
							mid=i-1;
							c=y-l[i-1].w;
							break;
						}
					}
					if(c==0){
						cout<<b;
						r=0;
						z=0;
						break;
					}
					
					if(l[mid].g<=b&&r-c>=0){
						b=b+l[mid].g;
						r=r-c;
						y=y-c;
					}else{
						fx=true;
						r=r-c;
						y=y+c;
					}
				}
			}
			if(z==1)
			cout<<b;
		}
		cout<<endl;
	}
	return 0;
}
