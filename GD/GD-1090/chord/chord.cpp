#include<bits/stdc++.h>
using namespace std;
#define int long long
int get(int x,int p){
	int t=x/p,_t=x%p;
	if(_t>0)t++;
	return t*p;
}
int solve(int a,int b,int i){
	int ga=get(a,i),gb=get(b,i);
	int res=ga*gb;res/=__gcd(ga,gb);
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;scanf("%lld%lld",&a,&b);	
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		else if(abs(a-b)==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a>b)swap(a,b);
		int p=b-a,ans=((a*b)/__gcd(a,b)),l=1,r=0;//从l-r公用一个除数 
		for(;l<=p;l=r+1){
			int k=p/l;r=(p/k);
			if((p%k)==0)ans=min(ans,solve(a,b,p/k));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
