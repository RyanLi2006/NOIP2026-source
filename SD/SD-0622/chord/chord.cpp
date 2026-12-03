#include <bits/stdc++.h>
using namespace std;
int c , t, q = 0;
long long s[105] , i = 0 , d = 0;
bool vis[1000000];
int f(int u ,int v){
	memset(vis, 0, sizeof(vis));
	int num = v;
	for(int i = 2; i <= num; i++){
		while(!vis[i] && v % i == 0 && v / i >= u){
			v /= i;
		}
		for(int j = i; j <= num; j += i){
			vis[j] == 1;
		}
	}
	num = v;
	return num; 
	
}
int main(){
	freopen("chord.in" , "r", stdin);
	freopen("chord.out" , "w" , stdout);
	cin >> c >> t;
	long long a , b;
	while(t--){
		cin >> a >> b;
		if(b < a){
		    q = b;
			b = a;
			a = q;
		}
		long long x  = b - a;
		if(x % a == 0){
			s[i] = b;
		}else if(x < a){
			s[i] = a * b;
		}else{
			int sum = f(a , x);
			s[i] = b + (sum - a);
		}
		i++;
	}
	for(int j = 0; j < i; j++){
		cout << s[j] << endl;
	}
	return 0;
}
