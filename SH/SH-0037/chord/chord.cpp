#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,p,a,b;
ll calc(int k){
	int x=(b+k-1)/k*k-b;
	return (ll)(a+x)*(b+x)/k;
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
		if(a<b)swap(a,b);p=a-b;
		ll res=1e18;
		for(int i=1;i*i<=p;i++)
			if(p%i==0)
				res=min(res,min(calc(i),calc(p/i)));
		printf("%lld\n",res);
	}
	return 0;
} 
