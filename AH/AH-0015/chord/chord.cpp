#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
ll a,b,ans,cur;
void work(){
	scanf("%lld%lld",&a,&b);ans=INF;
	if (a==b){printf("%lld\n",a);return ;}
	ll c=a-b;if (c<0) c=-c;
	for(int i=1;1ll*i*i<=c;++i) if (c%i==0){
		cur=((a-1)/i+1)*((b-1)/i+1)*i;
		if (cur<ans) ans=cur;
		int j=c/i;
		cur=((a-1)/j+1)*((b-1)/j+1)*j;
		if (cur<ans) ans=cur;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--) work();
	return 0;
}
