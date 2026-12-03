#include<bits/stdc++.h>
using namespace std;

const int SMALL_MAXN = 6;
const int MAXN = 5e3 + 10;
const int MOD = 1e9 + 7;

int arr[MAXN];
int n, P;
int t, c;

int judge[SMALL_MAXN];

void spe(){
	
	memset(judge, 0, sizeof(judge));
	
	int power[SMALL_MAXN + 1] = {};long long ans = 0;
	power[0] = 1;
	for(int i = 0; i < n; i ++) power[i + 1] = (n + 1) * power[i];
	for(int mask = 0; mask < power[n]; mask ++){
		
		// judge
		bool op = true;
		
		for(int i = 1; i <= n; i ++){
			
			int x = mask / power[i - 1] % (n + 1);
			if(x == 0 && arr[i] != 0) op = false;
			
			for(int j = i + 1; j <= n; j ++){
				int y = mask / power[j - 1] % (n + 1);
				
				if(x == i) continue;
				if(y == j) continue;
				bool op1 = true, op2 = true;
				if(i < y && y < x && x < j) op1 = false;
				if(y <= i && x >= j) op1 = false;
				if(judge[i] || judge[j]) op1 = false;
					if(x == arr[i] && y != arr[j] && y <= i && y != arr[i]){
						op2 = false;
						judge[i] == 1;
					} 
					if(x != arr[i] && y == arr[j] && x >= j && x != arr[j]){
						op2 = false;
						judge[j] == 1;
					}  
					if(x != arr[i] && y != arr[j]) op2 = false;
					
				if(!op1 && !op2) op = false;
				if(op) continue;
				
				
			}
		}
		
		if(op) {
			
			long long tmp = 0, mul = 1;
			for(int i = 1; i <= n; i ++){
				tmp += mask / power[i - 1] % (n + 1);
			}
			for(int i = 0; i < tmp; i ++){
				mul *= P;
				mul %= MOD;
			}
			
			ans += mul;
			ans %= MOD;
		}
	}
	
	printf("%lld\n", ans);
	
}


int main(){
	freopen("bird.in", "r", stdin); 
	freopen("bird.out", "w", stdout);
	
	scanf("%d", &c);
	for(scanf("%d", &t); t; t --){
		scanf("%d%d", &n, &P);
		
		for(int i = 1; i <= n; i ++) scanf("%d", &arr[i]);
		
		if(n < 7){
			spe();
			continue;
		}
	}
	
	return 0;
} 
