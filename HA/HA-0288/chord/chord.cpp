#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int a, b, delta, cnt[100000], val[100000], num;
ll ans = 1e18;
void dfs(int x,int v){
	if(x == num + 1){
		int d = v - a % delta;
		d = (d %delta +delta) % delta;
//	printf("delta=%d v=%d d=%d\n",delta,v,d); 
		ans = min(ans, (ll)(a + d)*(b +d) / v);
		return;
	}
	ll cur = 1;
	for(int i(0); i <= cnt[x]; i++){
		dfs(x + 1, v * cur);
		cur *= val[x];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		ans = 1e18;
		num = 0;
		cin >> a >>b;
		if(a == b){
			cout << a <<'\n';
			continue;
		}
		if(a > b) swap(a, b);
		//d | (b-a)
		delta = b - a;
		for(int i(2); i * i <= delta; i++){
			if(delta % i == 0){
				val[++num] = i;
			}
			while(delta % i == 0){
				cnt[num]++;
				delta /= i;
			}
		}
		if(delta){ val[++num] = delta; cnt[num] = 1;}
		delta = b - a;
		dfs(1, 1);
		cout << ans <<'\n';
		for(int i(1); i <= num; i++) cnt[i] = 0;
	}	
	return 0;
} 
