#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y,d;
long long p[10005];
long long in,ans,l;
void fenjie(){
	for(long long i=1;i*i<=d;i++){
		if(d%i==0){
			in++;
			p[in]=i;
		}
	}
	for(long long i=in+1,j=in;j>=1;i++,j--){
		p[i]=d/p[j];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(p,0,sizeof(p));
		in=0,ans=0;
		scanf("%lld%lld",&x,&y);
		if(x>y) swap(x,y);
		d=y-x;
		if(d==0){
			ans=x;
		}
		else if(d==1){
			ans=x*y;
		}
		else if(x<d){
			fenjie();
			l=lower_bound(p+1,p+1+in*2,x)-p;
			ans=p[l]+d;
		}
		else{
			l=(x-1)/d;
			l++;
			ans=l*(l+1)*d;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
