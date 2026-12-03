#include <bits/stdc++.h>
using namespace std;

int g(int e,int r){
	if(r%e==0)
		return e;
	return g(r%e,e);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;

	for(int i=1;i<=t;i++){
		int a, b, x;
		cin >> a >> b;
		
		if(a > b)swap(a,b);
		
		if(b % a == 0)
		{
			cout << b <<endl;
			continue;
		}
		if(b - a == 1){
			cout << 1ll*a*b << endl;
			continue;
		}
		
		int n = b/a;
		int m = b%a;
		
		if(n == 1){
			long long l = (1ll * a * b);
			l = 1ll* l / g(a,b);
			cout << l << endl;
			continue;
		}
		
		for(int k = n;k>=2;k--){
			if(((n-k)*a+m)%(k-1) == 0){
				x = ((n-k)*a+m)/(k-1);
				break;
			}
		}
		cout << b + x << endl;
		
	}
	return 0;
}

