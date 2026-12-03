#include<cstdio>
#include<iostream>
using namespace std;
int c,t,n,q;
int xs[50000];
int as[50000];

int b,y,r;

int main(){
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	
	for(int i=0;i<t;i++){
		scanf("%d%d",&n,&q);
		xs[n+1]=1000000001;
		for(int k=0;k<n;k++) scanf("%d",&as[k]);
		for(int k=0;k<n;k++) scanf("%d",&xs[k]);
		for(int k=0;k<q;k++){
			scanf("%d%d%d",&b,&y,&r);
			if(c>=15&&c<=17){
				int h=0;
				int zero=0;
				while(r>0){
					r-=xs[h]-y;
					
					if(r>=0){
						if(b>=as[h]) b+=as[h];
						else{
							zero=1;
							cout<<b;
							r=-1;
						} 
					}
					y=xs[h];
					h++;
				}
				if(zero^1) cout<<b;
			}
			cout<<' ';
			}
		cout<<endl;
		}
		
	
	
	return 0;
}
