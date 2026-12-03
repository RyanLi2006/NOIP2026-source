#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL c,t,a,b;
bool check(LL x){
	for(LL i = 2;i*i <= x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
LL gcd(LL x,LL y){
	if(y == 0) return x;
	return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a,b);
		LL tmp = b-a;
		if(tmp == 0 || a == 1 || b%a==0){
			cout << b << "\n";
			continue;
		}
		if(tmp == 1){
			cout << a*b << "\n";
			continue;
		}
		if(a < tmp){
			if(check(tmp)){
				cout << b+tmp-a << "\n";
				continue;
			}
			LL l = 1, r = tmp-a, ans = tmp-a;
			while(l <= r){
				LL mid = (l+r)/2;
				if(tmp % (a+mid) == 0){
					ans = mid;
					r = mid-1;
				}
				else{
					if(tmp % (a+l) == 0){
						ans = l;
						break;
					}
					l++;
				}
			}
			cout << b+ans << "\n";
		}
		else{
			if(check(tmp)){
				cout << a*b << "\n";
				continue;
			}
			LL l = 0, r = a-tmp, ans = a-tmp;
			while(l <= r){
				LL mid = (l+r)/2;
				if((a+mid) %tmp == 0){
					ans = mid;
					r = mid-1;
				}
				else{
					if((a+l) %tmp == 0){
						ans = l;
						break;
					}
					l++;
				}
			}
			cout << (a+ans)/gcd(b+ans,a+ans)*(b+ans) << "\n";
		}
	}
	return 0;
}
