#include<algorithm>
#include<cstdio>
#include<iostream>
using namespace std;
int c,t;
long long a,b;
long long ans;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	for(int i = 1;i <= t;i++){
		cin>>a>>b;
		if(b>a) swap(a,b);
		long long k = a-b;
		ans = a*b/__gcd(a,b);
		for(long long j = 1;j*j <= k;j++){
			if(k%j==0){
				long long p;
				p = (((a-1)/j)+1)*j;
				ans = min(ans,p*(p-k)/j);
				p = (((a-1)/(k/j))+1)*(k/j);
				ans = min(ans,p*(p-k)/(k/j));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
