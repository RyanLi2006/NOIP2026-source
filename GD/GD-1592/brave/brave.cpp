#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,q;
long long a[N],x[N];
int find_(int k){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=k)ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--){ 
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){ 
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){ 
			scanf("%lld",&x[i]);
		}
		while(q--){
			long long b,y;
			long long r;
			cin>>b>>y>>r;
			int k=find_(y),li=k-1,ri=k; 
			int lk=k,z=1; 
			int cntr=0,cntl=0;
			r-=abs(x[k]-y);         
			while(r>=0&&k<=n&&k>=1){   
				lk=k;
				if(b>=a[k]){
					b+=a[k];
					if(z==1)k++;
					else k--; 
				}
				else{
					if(z==1){
						if(ri==k)cntr++;
						else cntr=0;
						if(min(cntl,cntr)>=2)break;
						z=0,k=li;ri=k;	
					}
					else{
						if(li==k)cntl++;
						else cntl=0;
						if(min(cntl,cntr)>=2)break;
						z=1,k=ri;li=k;
					}  
				}
				r-=abs(x[k]-x[lk]);  
			} 
			printf("%lld ",b);
		} 
		printf("\n");
	}
	return 0;
}
