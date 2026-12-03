#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		long long l=min(a,b),r=max(a,b);
		long long mid=r-l;
		if(mid==1){
			printf("%lld\n",l*r);
		}else if(mid==0){
			printf("%lld\n",r);
		}else if(mid==l){
			printf("%lld\n",r);
		}else if(l<mid){
			while(mid%l!=0){
				l++;
			}if((mid+l)%l!=0)printf("%lld\n",(mid/l)*(mid+l));
			else printf("%lld\n",mid+l);
		}else{//l>mid
			l=l/mid*mid+(l%mid==0 ? 0 : mid);
			printf("%lld\n",(l/mid)*(mid+l));
	    }
	}
	return 0;
}
//b-a%a+x==0
//mid=mid/l*l+(mid%l==0 ? 0 : l);
