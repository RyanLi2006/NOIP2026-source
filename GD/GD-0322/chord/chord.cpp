#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x;
long long f(long long p,long long q){
	if(p%q==0) return q;
	else return f(q,p%q);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    long long i,j,k;
    while(t>0){
    	t--;
    	scanf("%lld%lld",&a,&b);
    	if(a<b) swap(a,b);
    	if(a%b==0){
    		printf("%lld\n",a);
    		continue;
		}
    	if(a-b==0){
    		printf("%lld\n",a*b);
    		continue;
		}
    	else{
    		i=0;
    		j=a-b;
    		if(a-b>b){
    			k=j/b;
    			for(;k>1;k--){
    				if(j%k==0){
    					i=j/k-b+a;
    					break;
					}
				}
			}
			j-=a%j;
			if(j==a-b) j=0;
			if(i==0||i>(b+j)*((b+j)/(a-b)+1)) i=(b+j)*((b+j)/(a-b)+1);
		    printf("%lld\n",i);
		}
	}
	return 0;
}
