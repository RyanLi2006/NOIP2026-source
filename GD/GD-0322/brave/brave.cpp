#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,pw[2][500005],len[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
    long long i,u,v,mid;
    len[0]=0;
    while(t>0){
    	t--;
    	scanf("%lld%lld",&n,&q);
    	for(i=1;i<=n;i++){
    		scanf("%lld",&pw[0][i]);
    		pw[1][i]=pw[0][i];
    		pw[0][i]+=pw[0][i-1];
		}
		for(i=n-1;i>=1;i--){
			pw[1][i]+=pw[1][i+1];
		}
    	for(i=1;i<=n;i++) scanf("%lld",&len[i]);
    	for(i=1;i<=q;i++){
    		scanf("%lld%lld%lld",&b,&y,&r);
    		if(y>len[n]){
    			printf("%lld ",b);
				continue;
			}
			if(y<len[1]){
				r-=len[1]-y;
				if(r<0){
			    	printf("%lld ",b);
			    	continue;
			    }
				y=1;
			}
			else{ 
    		    u=1;
    		    v=n;
    		    while(u<v-1){
    			    mid=(u+v)/2;
    			    if(len[mid]==y){
    				    y=mid;
    				    break;
				    }
				    else{
					    if(len[mid]>y) v=mid;
					    else u=mid;
				    }
			    }
			    if(u==v-1){
			    	r-=len[v]-y; 
			    	if(r<0){
			    		printf("%lld ",b);
			    	    continue;
			    	}
			    	y=v;
			    }
			}
			v=y-1;
			u=y;
			if(b>=pw[0][u]-pw[0][u-1]){
				u++;
				while(u<=n&&pw[0][u]-pw[0][u-1]*2+pw[0][v]<=b&&len[u]-len[y]<=r) u++;
				if(u>n||len[u]-len[y]>r){
					b+=pw[0][u-1]-pw[0][y-1];
					printf("%lld ",b);
				    continue;
				}
				else{
					r-=2*(len[u]-len[y]);
				}
			}
			while(r>0){
				while(v>=1&&pw[1][v]-pw[1][v+1]*2+pw[1][u]<=b&&len[y]-len[v]<=r) v--;
				if(v<1||len[y]-len[v]>r){
				    break;
				}
				else{
					r-=2*(len[y]-len[v])+len[u]-len[y];
					if(r<0) break;
				}
				if(pw[1][v]-pw[1][v+1]*2+pw[1][u]>b&&pw[0][u]-pw[0][u-1]*2+pw[0][v]>b) break;
				while(u<=n&&pw[0][u]-pw[0][u-1]*2+pw[0][v]<=b&&len[u]-len[y]<=r) u++;
				if(u>n||len[u]-len[y]>r){
					break;
				}
				else{
					r-=2*(len[u]-len[y])+len[y]-len[v];
					if(r<0) break;
				}
			}
			b+=pw[0][u-1]-pw[0][v];
			printf("%lld ",b);
		}
    	printf("\n");
	}
	return 0;
}
