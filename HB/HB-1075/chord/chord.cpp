#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll ccc,t;
ll x,y;

ll gcd(ll a,ll b){
	if(a>b){
		swap(a,b);
	}
	if(a==0){
		return b;
	}
	gcd(b%a,a);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&ccc,&t);
	while(t--){
		scanf("%lld%lld",&x,&y);
		if(x>y)
			swap(x,y);
		if(y%x==0){
			printf("%lld\n",y);
			continue;
		}
		if(y==x){
			printf("%lld\n",x);
			continue;
		}
		if(y-x==1){
			printf("%lld\n",x*y);
			continue;
		}
		ll sum=(y-x);
		ll mi=x*y/gcd(x,y);
		ll p;
		for(ll i=2ll;i*i<=sum;i++){
			p=x%sum;
			mi=min(mi,(x+(sum-p))*(y+(sum-p))/gcd(x+(sum-p),y+(sum-p)));
			while(sum%i==0){
				sum/=i;
				p=x%sum;
				mi=min(mi,(x+(sum-p))*(y+(sum-p))/gcd(x+(sum-p),y+(sum-p)));
			}
		}
		printf("%lld\n",mi);
	}
	return 0;
}
/*
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	freopen("chord.in","w",stdout);
	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.in","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","r",stdin);
	freopen("Chord.in","r",stdin);
	freopen("Chord.out","w",stdout);
	Never Gonna Give You Up!!!
*/
