#include<bits/stdc++.h>
#define int long long
using namespace std;
int CT,T,a,b,ans;
void solve(int nowx){
	int x=(a/nowx+(a%nowx!=0))*nowx-a;	
	ans=min(ans,(a+x)/nowx*(b+x));
}
void work(){	
	scanf("%lld %lld",&a,&b),ans=1e18;
	if(a<b) swap(a,b);
	int x=a-b;
	if(x==0){ 
		printf("%lld\n",a);
		return ;
	}
	for(int i=1;i*i<=x;i++){
		if(x%i) continue;
		solve(i),solve(x/i);
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&CT,&T);
	while(T--) work();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
