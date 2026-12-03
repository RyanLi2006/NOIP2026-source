#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,zy[1000005],cnt;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(a == b){
			cout << a << '\n';
			continue;
		}
		long long c = b-a;
		if(c > a){
			cnt = 0;
			for(long long i = 1;i <= sqrt(c);i++){
				if(c%i == 0){
					zy[++cnt] = i;
					zy[++cnt] = c/i;
				}
			} 
			sort(zy+1,zy+cnt+1);
			int l = 1,r = cnt,mb;
			while(l <= r){
				int mid = (l+r)/2;
				if(zy[mid] >= a){
					mb = zy[mid];
					r = mid-1;
				}
				else l = mid+1;
			}
			a = mb,b = a+c;
		}
		else{
			long long d = (c-(a%c))%c;
			a += d,b += d;
		}
		cout << a*b/__gcd(a,b) << '\n';	
	}
} 
//T1也许是结论题 
