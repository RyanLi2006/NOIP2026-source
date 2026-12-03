#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
vector<int> v;
int lcm(int a,int b) {
	return a/__gcd(a,b)*b;
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) {
		scanf("%lld%lld",&a,&b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		v.clear();
		if(a > b) swap(a,b);
		int num;
		if(a > b-a) {
			if(b-a==1) {
				printf("%lld\n",a*b);
				continue;
			}
			printf("%lld\n",lcm(a+2*b-3*a,b+2*b-3*a));
			continue;
		}
		num=b-a;
		for(int i=1;i*i<=num;i++) {
			if(num%i==0) {
				v.push_back(i);
				if(i*i!=num) {
					v.push_back(num/i);
				}
			}
		}
		sort(v.begin(),v.end());
		int x;
		int tmp=*lower_bound(v.begin(),v.end(),a);
		x=tmp-a;
		printf("%lld\n",lcm(a+x,b+x));
//		for(int i=a;i<=b-a;i++) {
//			if((b-a)%i==0) {
//				printf("%lld\n",b+i-a);
//				break;
//			}
//		}
	}
	return 0;
}
