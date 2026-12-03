#include <iostream>
#include <cstdio>
using namespace std;
int c,t,a,b,d;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(;t--;){
		cin >> a >> b;
		if(a > b)
			swap(a,b);
		d = b-a;
		if(!d){
			cout << a << '\n';
			continue;
		}
		ans = 0x7fffffffffffffff;
		for(int i = 1,j,k,l;i*i <= d;i++){
			if(d%i)
				continue;
			k = a/i;
			if(a%i)
				k++;
			l = k*i-a;
			ans = min(ans,1ll*k*(b+l));
			j = d/i;
			k = a/j;
			if(a%j)
				k++;
			l = k*j-a;
			ans = min(ans,1ll*k*(b+l));
		}
		cout << ans << '\n';
	}
	return 0;
}
