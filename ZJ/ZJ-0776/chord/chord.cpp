#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,t,a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&cid,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b){printf("%lld\n",a);continue;}
		int d=b-a;
		vector <int> vec;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				vec.push_back(i);
				if(i*i!=d) vec.push_back(d/i);
			}
		}
		sort(vec.begin(),vec.end());
		int ans=a/gcd(a,b)*b;
		for(auto g:vec){
			int x=g-a%g;
			ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
		}
		printf("%lld\n",ans);
	}
	return 0;
}