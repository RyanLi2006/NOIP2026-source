#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int C,T,n,q;
ll A[N],B,X[N],Y,R;
int find(int idx){
	int a=0,b=n+1;
	while(a<b){
		int mid=(a+b+1)/2;
		if(X[mid]<idx){
			a=mid;
		}else{
			b=mid-1;
		}
	}
	return a;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",A+i);
		}for(int i=1;i<=n;i++){
			scanf("%lld",X+i);
		}
		A[0]=X[0]=-1;
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&B,&Y,&R);
			ll l=find(Y),r=l+1,to=1; 
			while(R>0){
				if(to==1){
					if(r>n) break;
					R-=(X[r]-Y);
					Y=X[r];
					if(R<0) break;
					if(B>=A[r]){
						B+=A[r];
					}else{
						to=-1;
						if(B<A[l]) break;
					}
					r++;
				}else if(to==-1){
					if(l<=0) break;
					R-=(Y-X[l]);
					Y=X[l];
					if(R<0) break;
					if(B>=A[l]){
						B+=A[l];
					}else{
						to=1;
						if(B<A[r]) break;
					}
					l--;
				}
			};
			printf("%lld ",B);
		}
		printf("\n"); 
	}
	return 0;	
}
