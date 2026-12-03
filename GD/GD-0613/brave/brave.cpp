#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500010][2],w[500010][2],y;
long long r,b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
    	scanf("%d%d",&n,&q);
    	for(int i=1;i<=n;i++) scanf("%d",&a[i][0]);
    	for(int i=1;i<=n;i++) scanf("%d",&a[i][1]);	
    	for(int i=1;i<=q;i++){
    		scanf("%lld%d%lld",&b,&y,&r);
    		if(y>a[n][1]){
    			cout<<b<<' ';
    			continue;
			}
    		long long l=1,rr=n,mid,f;
    		while(l<rr){
    			mid=l+rr>>1;
    			if(a[mid][1]>y) rr=mid;
    			else l=mid+1;
			}
			l--;
			rr=l+1;
			while(r>0&&rr<=n){
				f=b;
				if(a[rr][1]-y>r) break;
				while(a[rr][1]-y<=r&&rr<=n){
					if(a[rr][0]<=b){
						b+=a[rr][0];
						r-=a[rr][1]-y;
						y=a[rr][1];
						rr++;
					}
					else break;
				}
				if(rr>n) break;
				r-=a[rr][1]-y;
				y=a[rr][1];	
				if(y-a[l][1]>r) break;
				while(y-a[l][1]<=r&&l>=1){
					if(a[l][0]<=b){
						b+=a[l][0];
						r-=y-a[l][1];
						y=a[l][1];
						l--;
					}
					else break;					
				}
				if(l<1) break;
				r-=y-a[l][1];
				y=a[l][1];
				if(f==b) break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
} 
