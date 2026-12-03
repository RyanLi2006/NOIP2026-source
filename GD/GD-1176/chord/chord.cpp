#include <bits/stdc++.h>
#define i64 long long
#define abs(x) ((x)>0?(x):-(x))
using namespace std;

void solve(){
	i64 a, b;
	cin >> a >> b;
	
	if(a == b){
		cout << a << "\n";
		return;
	}
	
	if(a < b) swap(a,b);
	
	i64 f = a-b;
	i64 s = sqrt(a-b);
	
	i64 minx = LLONG_MAX;
	
	for(i64 i = 1;i <= s;i++){
		if(f%i == 0){
			i64 div = i;
			i64 x;
			if(b%div==0) x = 0;
			else x = div-(b%div);
			//printf("[Debug] div = %d, x = %lld",div,x);
			minx = min(minx, (a+x)*(b+x)/div);
			//printf(", ans = %lld\n",(a+x)*(b+x)/div);
			div = f/i;
			if(b%div==0) x = 0;
			else x = div-(b%div);
			//printf("[Debug] div = %d, x = %lld",div,x);
			minx = min(minx, (a+x)*(b+x)/div);
			//printf(", ans = %lld\n",(a+x)*(b+x)/div);
		}
	}
	
	cout << minx << "\n";
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
} 
