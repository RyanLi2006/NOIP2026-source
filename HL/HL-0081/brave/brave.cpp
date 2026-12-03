#include<bits/stdc++.h>
using namespace std;
int c,t,dir,n,q;
long long int r,b,y;
struct brave{
	int x;
	int stro;
	int str;
}br[9999999];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
 	for(int i=1;i<=t;i++){
 		scanf("%d%d",&n,&q);
 		for(int j=1;j<=n;j++){
 			scanf("%d",&br[j].stro);
 			br[j].str=br[j].stro;
		}
 		for(int j=1;j<=n;j++){
 			scanf("%d",&br[j].x);
		}
 		for(int j=1;j<=q;j++){
 			scanf("%lld%lld%lld",&b,&y,&r);
 			for(int ll=1;ll<=n;ll++){
 				br[ll].stro=br[ll].str;
			}
 			dir=1;
 			int rao=0;
 			int k=1;
			while(br[k].x<y){
				k++;
			}
			while(rao<2&&r>0&&((dir==1&&k<=n)||(dir==0&&k>0))){
				if(dir==1){
					if(r>=(br[k].x-y)&&k<=n){
						if(br[k].stro<=b){
							if(br[k].stro!=0){
								r-=(br[k].x-y);
								y=br[k].x;
								b+=br[k].stro;
								br[k].stro=0;
								k++;
							}else{
								r-=(br[k].x-y);
								y=br[k].x;
								k++;
							}

						}else{
							rao++;
							dir=0;
							r-=(br[k].x-y)*2;
							k--;
						}
					}else{
						break;
					}					
				}else{
					if(r>=(y-br[k].x)&&k>0){
						if(br[k].stro<=b){
							if(br[k].stro!=0){
								r-=(y-br[k].x);
								y=br[k].x;
								b+=br[k].stro;
								br[k].stro=0;
								k--;
							}else{
								r-=(y-br[k].x);
								y=br[k].x;
								k--;								
							}
						}else{
							rao++;
							dir=1;
							r-=(y-br[k].x)*2;
							k++;
						}
					}else{
						break;
					}		
				}
			}
			if(j==q){
				printf("%lld\n",b);
			}else{
				printf("%lld ",b);
			}
		}
	 }
	fclose(stdin);
    fclose(stdout);
    return 0;
}