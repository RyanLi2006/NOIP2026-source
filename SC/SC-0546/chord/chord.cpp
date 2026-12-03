#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,a,b;
ll check(ll g){
	ll x=(b+g-1)/g*g-b;
	return (ll)(a+x)*(ll)(b+x)/g;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		int c=a-b;
		ll minn=6e18;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				minn=min(minn,check(i));
				if(i*i!=c)minn=min(minn,check(c/i));
			}
		}
		printf("%lld\n",minn);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}