#include<bits/stdc++.h>
using namespace std;
int c,T;
long long solve(long long a,long long b){
	if(a>b)swap(a,b);
	long long d=b-a,ans=a*b,res;
	if(d==0)return b;
	for(int i=1;i<=sqrt(d);i++){
		if(d%i==0){
			long long x=d/i,y=a/i,z;
			if(a%i!=0)y++;
			res=(x+y)*y*i;
			ans=min(ans,res);
			x=i,z=d/i,y=a/z;
			if(a%z!=0)y++;
			res=(x+y)*y*z;
			ans=min(ans,res);
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",solve(a,b));
	}
	return 0;
}