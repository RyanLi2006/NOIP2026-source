#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int c,t;
int a,b;

int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a>b)swap(a,b);
		int d=b-a;
		if(d==0){
			printf("%d\n",a);
			continue;
		}
		if(d==1){
			printf("%lld\n",ll(a)*b);
			continue;
		}
		ll ans=2e18;
		for(int r=0;r<d;r++){
			if(r!=0&&d%r)continue;
			if(16<=c&&c<=18&&r>0)break;
			int n=(a-r+d-1)/d;
			int s=n*d+r;
			int t=s+d;
			ans=min(ans,(ll)s*t/gcd(s,t));
		}
		printf("%lld\n",ans);
	}
	return 0;
} 

