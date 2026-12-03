#include <bits/stdc++.h>
using namespace std;
long long a,b;
long long dfs(long long c){
	for(long long i=2;i<=sqrt(c);i++){
		if(c%i==0) return 1;
	}
	return 0;
}
long long pd(long long ax,long long bx){
	long long aa=ax,bb=bx,cc=1;
	while(1){
		cc=aa%bb;
		if(cc==0) break;
		aa=bb;
		bb=cc;
	}
	/*cout<<bb<<endl;*/
	if(bb!=1){
		ax=ax/bb;
	}
	return ax*bx;            
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long cr,t;
	scanf("%lld%lld",&cr,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}	
		else if(a<b){
			long long bbb;
			bbb=b;
			b=a;
			a=bbb;
		}
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		long long c=a-b;
		if(dfs(c)==0){
			long long z;
			if(a%c==0) {
				z=a;
			}
			else{
				z=(a/c+1)*c;
			}
			printf("%lld\n",min(a*b,z/c*(z-a+b)));
		}
		else{
			long long mi=999999999999999999;
			for(long long i=0;i<=a*(b-1);i++){
				long long ay=a+i;
				long long by=b+i;
				/*cout<<ay<<" "<<by<<endl;*/
				mi=pd(ay,by)<mi?pd(ay,by):mi;
			}
			printf("%lld\n",mi);
		}
	}
	return 0;
} 