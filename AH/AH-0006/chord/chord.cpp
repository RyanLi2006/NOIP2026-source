#include<bits/stdc++.h>
#define ll long long
using namespace std;
int tid,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>tid>>t;
	while(t--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){
			printf("%d\n",b);
			continue;
		}
		if(b<a*2){
			int c=b-a;
			ll aa=(a+c-1)/c*c,bb=(b+c-1)/c*c;
			printf("%lld\n",aa*bb/__gcd(aa,bb));
			continue;
		}
		int c=b-a,mx=c;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=a) mx=min(mx,i);
				if(c/i>=a) mx=min(mx,c/i);
			}
		}
		int x=mx-a;
		printf("%d\n",b+x);
	}
	return 0;
}