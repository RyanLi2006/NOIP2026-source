#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,x,y,ans,num;
ll k[100100];
const ll P=1e9+10;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		ans=0,num=0;
		if(x<y) swap(x,y);
		num=x-y;
		if(num==0){
			printf("%lld\n",x);
			continue;
		}
		if(y>=num){
			ll l=1,r=P,mid=0;
			while(l<=r){
				mid=(l+r)/2;
				if(mid*num<y) l=mid+1;
				else r=mid-1;
			}
			ans=(l+1)*num*l;
		}
		
		else if(y<num){
			memset(k,0,sizeof(k));
			ll tot=0;
			for(ll i=1;i<=sqrt(num);i++){
				if(num%i==0){
					k[++tot]=i;
					k[++tot]=num/i;
				}
			}
			sort(k+1,k+1+tot);
			for(ll i=1;i<=tot;i++){
				if(k[i]>=y){
					ans=num+k[i];
					break;
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
