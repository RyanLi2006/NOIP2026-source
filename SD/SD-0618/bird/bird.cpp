#include<bits/stdc++.h> 
using namespace std;
#define mod 1000000007
int c,t,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		int n,p,ans=0,ans1=0;
		scanf("%d%d",&n,&p);
		for(int i=1;i<=n;i++)
		    scanf("%d",&a[i]);
		int m=n;
		while(n){
			if(n&1){
				ans+=m;
			}
			m=m*m;
			n/=2;
		}
		while(ans){
			if(ans&1)
			    ans+=p%mod;
			p=p*p%mod;
			ans/=2;
		}
		printf("%d\n",ans1);
	} 
	return 0;
}
