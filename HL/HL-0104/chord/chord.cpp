#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long m,long long n)
{
	if (n == 0) return m;
	 return gcd(n,m%n);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
    for (int i = 1;i <= t;i++){
		cin >> a >> b;
	    long long x = abs(a-b);
	    long long m = max(a,b),n = min(a,b);
	    if (max(a,b)%min(a,b)==0){
		    cout << max(a,b) << endl;
			continue;
		}
	    if (x == 1){
			cout << a*b << endl;
			continue;
		}
	    long long ans = 1e18;
	    for (long long i = 0;i <= x;i++){
		    long long lcm = (m+i)*(n+i)/gcd(m+i,n+i);
		    ans = min(ans,lcm);
	    }
	    cout << ans << endl;
	}
	return 0;
}

