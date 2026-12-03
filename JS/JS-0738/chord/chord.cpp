#include <bits/stdc++.h>
#define LL long long
using namespace std;
const LL INF=LONG_LONG_MAX;
int c,t;
LL a,b;
LL gcd(LL x,LL y){
	if(x==0)return y;
	return gcd(y%x,x);
}

LL dfs(LL x){
	LL ans;
	ans=a*b/gcd(a,b);
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			LL ans1,ans1x;
			ans1x=(a/i+1)*i-a;
			ans1=(a+ans1x)*(b+ans1x)/i;
			ans=min(ans,ans1);
			LL ans2,ans2x;
			ans2x=(a/(x/i)+1)*(x/i)-a;
			ans2=(a+ans2x)*(b+ans2x)/(x/i);
			ans=min(ans,ans2);
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		cout<<dfs(b-a)<<"\n";
	}
	return 0;
}
