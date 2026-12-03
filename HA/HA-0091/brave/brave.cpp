#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int C,T,n,q;
ll pos[N];
ll dmg[N];
int beg(ll x){
	int l=1,r=n,ans=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(pos[mid]<x){
			l=mid+1;
			ans=mid;
		}
		else r=mid-1;
	}
	if(pos[ans]<x) return ans+1;
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&dmg[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&pos[i]);
		}
		for(int i=1;i<=q;i++){
			ll x;
			ll atk,r,time;
			scanf("%lld%lld%lld",&atk,&x,&r);
			int mark=beg(x),idx,face=1;
			idx=mark; time=pos[mark]-x;
			//cout<<mark<<" "<<time<<endl;
			bool p=0,left=0,right=0;
			while(time<=r && idx>=1 && idx<=n){
				if(dmg[idx]<=atk){
					atk+=dmg[idx];
					idx+=face;
					time+=abs(pos[idx]-pos[idx-face]);
					if(face==1) right=0;
					else left=0;
				}
				else{
					if(face==1) right=1;
					else left=1;
					if(right && left) break;
					
					time+=abs(pos[idx]-pos[mark-face]);
					int t=idx-face;
					idx=mark-face;
					mark=t;
					p=0;
					face=-face;
				}
				//cout<<time<<endl;
			}
			printf("%lld ",atk);
		}
		printf("\n");
	}
	return 0;
}
