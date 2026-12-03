#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		ll c=b-a,x=1;ans=0;
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(c<a){
			if(a%c!=0){
				x=c-(a%c);
				a+=x;b+=x;
			}
			ans=c*(a/c)*(b/c);
		}
		else{
			for(ll i=c/a;i>=1;i--){
				if(c%i==0){
					x=c/i-a;
					a+=x;b+=x;
					break;
				}
			}
			ans=b;
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
