#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=0x3f3f3f3f3f3f3f3f;
ll c,t,a,b,ans,cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		cnt=b-a;
		ans=INF;
		for(int i=1;i*i<=cnt;i++){
			if(cnt%i==0){
				if(a%i==b%i){
					ans=min(ans,(a-(a%i?a%i:i)+i)*(b-(b%i?b%i:i)+i)/i);
				}
				int j=cnt/i;
				if(a%j==b%j){
					ans=min(ans,(a-(a%j?a%j:j)+j)*(b-(b%j?b%j:j)+j)/j);
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
