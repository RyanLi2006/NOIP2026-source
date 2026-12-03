#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int> e;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	printf("ok");
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		e.clear();
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);//现在全部a<b
		int d=b-a;
		if(d==0){
			printf("%lld\n",a);
			continue;
		}
		int ans=LLONG_MAX; 
		for(int i=1;i<=sqrt(d);i++){//假设__gcd(b+x,d)==i 
			if(d%i!=0)continue;
			e.push_back(d/i);
			int now=-1;
			if(b%i==0)now=b;
			else
			now=b/i*i+i;
			int val=now-b;//a,b统一增加的量 
			ans=min(ans,(b+val)/i*(a+val));
		}
		for(int i=0;i<e.size();i++){
			int kkk=e[i];
			int now=-1;
			if(b%kkk==0)now=b;
			else
			now=b/kkk*kkk+kkk;
			int val=now-b;
			ans=min(ans,(b+val)/kkk*(a+val));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
