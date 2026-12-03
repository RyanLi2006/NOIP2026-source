#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,x,y;
int gcd(int a,int b){
	if(b>a) swap(a,b);
	while(b>0){
		a%=b;
		swap(a,b);
	}
	return 0;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x<y) swap(x,y);
		if(x%y==0){
			cout << x << endl;
			continue;
		}
		ll t=x-y,ans;
		if(t>y){
			ll n=(ll)sqrt(t);
			for(int i=1;i<=n;i++)
				if(t%i==0){
					if(t/i>=y)
						ans=t/i;
					else
						break;
				}
			cout << ans+t << endl;
		}
		else{
			cout << (y/t)*(y/t+1)*t << endl;
		}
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
* 
0 1
9999 10005
 * */
