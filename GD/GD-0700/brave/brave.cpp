#include<bits/stdc++.h>
using namespace std;
void op(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
long long n,q,a[1000007],x[1000006];
void work(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(long long i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	while(q--){
		long long b,y,r,d=1,p=0;
		scanf("%lld %lld %lld ",&b,&y,&r);
	    long long nex=upper_bound(x+1,x+1+n,y)-x-1;
	    while(r>0){
	    	if(d==1){
	    		nex++;
	    		if(nex>=n+1)break;
	    		if(x[nex]-y<=r){
	    			r-=x[nex]-y;
	    			y=x[nex];
	    			if(b>=a[nex]){
	    				b+=a[nex];
	    				p=0;
					}else{
						d=-d;
						if(p)break;
						p=1;
					}
				}else break;
			}else{
				nex--;
				if(nex<=0)break;
				if(y-x[nex]<=r){
					r-=y-x[nex];
	    			y=x[nex];
	    			if(b>=a[nex]){
	    				b+=a[nex];
	    				p=0;
					}else{
						d=-d;
						if(p)break;
						p=1;
					}
				}else break;
			}
		}
		cout<<b;
		cout<<" ";
	}
}
int main(){
	op();
	long long C,T;
	cin>>C>>T;
	while(T--){
		work();
		cout<<"\n";
	}
	return 0;
} 
