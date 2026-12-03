#include"bits/stdc++.h"

typedef long long ll;

struct enemy{
	ll a,x;
};

int c,t,n,q;
enemy e[(int)5e5+10];
ll b,y,r;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	std::cin>>c>>t;
	for(int i=1;i<=t;i++){
		std::cin>>n>>q;
		for(int j=1;j<=n;j++){
			std::cin>>e[j].a;
		}
		for(int j=1;j<=n;j++){
			std::cin>>e[j].x;
		}
		for(int j=1;j<=q;j++){
			std::cin>>b>>y>>r;
			ll sen=0,len=0,ren=0,cy=y;
			bool flag=false;
			for(int k=1;k<=n;k++){
				if(y<e[k].x){
					sen=k;
					break;
				}
			}
			if(sen==0){
				std::cout<<b;
				if(j!=q){
					std::cout<<" ";
				}
				continue;
			}
			ren=sen;
			len=ren-1;
			//std::cout<<"[debug]: "<<len<<","<<ren<<std::endl;
			int dcn=0;
			while(true){
				while(true){
					if(ren==0){
						flag=true;
						break;
					}
					if(ren>n){
						flag=true;
						break;
					}
					r=r-(e[ren].x-cy);
					cy=e[ren].x;
					if(r<0){
						flag=true;
						break;
					}
					if(b>=e[ren].a){
						dcn=0;
						b+=e[ren].a;
						++ren;
					}
					else{
						++dcn;
						break;
					}
				}
				if(flag==true){
					break;
				}
				if(dcn==2){
					break;
				}
				while(true){
					if(len<1){
						flag=true;
						break;
					}
					r=r-(cy-e[len].x);
					cy=e[len].x;
					if(r<0){
						flag=true;
						break;
					}
					if(b>=e[len].a){
						dcn=0;
						b+=e[len].a;
						--len;
					}
					else{
						++dcn;
						break;
					}
				}
				if(flag==true){
					break;
				}
				if(dcn==2){
					break;
				}
			}
			std::cout<<b;
			if(j!=q){
				std::cout<<" ";
			}
		}
		std::cout<<std::endl;
	}
	return 0;
}
