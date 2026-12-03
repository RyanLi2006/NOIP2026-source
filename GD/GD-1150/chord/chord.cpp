//
#include<bits/stdc++.h>
#define int long long
using namespace std;

vector<int> v;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int _,t;
	scanf("%lld %lld",&_,&t);
	while (t--){
		v.clear();
		int a,b;
		scanf("%lld %lld",&a,&b);
		int cha=abs(a-b);
		for (int i=1;i*i<=cha;i++)
			if (cha%i==0){
				v.push_back(i);
				if (cha/i!=i)
					v.push_back(cha/i);
			}
		int ans=a*b/__gcd(a,b);
		for (int i:v){
			int x;
			if (a%i==0) x=0;
			else x=((a/i)+1)*i-a;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		printf("%lld\n",ans);
	}

	return 0;
}

