//多测要清空，记得开ll，一定要打对拍，检查文件夹名字，检查freopen 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c , t;
bool prime(int p){
	for(int i = 1 ; i <= sqrt(p) + 1 ; i++){
		if(p % i == 0) return false;
	}
	return true;
}
int gcd(int a , int b){
	if(a < b) swap(a , b);
	int res = a % b;
	if(res == 0){
		return b;
	}else{
		return gcd(b , res);
	}
}
void solve(){
	int a , b;
	cin >> a >> b;
	if(a < b) swap(a , b);
	ll ans = 1e18;
	int dif = a - b; 
	if(c >= 16 && c <= 18){
		cout << gcd((a + dif) , (b + dif)) << '\n';
		return ;
	}
	if(c >= 18){
		if(prime(dif)){
			cout << gcd((a + dif) , (b + dif)) << '\n';
		}
		return ;
	}
	if(a % b == 0){
		cout << a << '\n';
		return ;
	}
	if(dif == 1){
		cout << a * b << '\n';
		return ;
	}
	for(int i = 0 ; i <= dif ; i++){
		int w = gcd(a + i , b + i);
		if(w * ((a + i)/ w) * ((b + i) / w) < ans){
			ans = w * ((a + i) / w) * ((b + i) / w);
		}
	}
	cout << ans << '\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
} 
/*
观察样例发现所有数据似乎都变成了
A:一个数是另一个数的倍数关系
B:两数乘积
不知道怎么证明，可以先写出来跑对拍试试 
现在考虑一下怎么得到A 
t只有100，ab有1e9， 看特殊性质感觉和ab之差有较大关系 
反正早晚要写对拍，我还不如直接写出暴力找规律
发现ans一定是gcd(a+x , b+x)的倍数，而dif也是gcd(a+x , b+x)的倍数 
这意味着如果ab之差为质数，则x一定为ab之差 
发现所有x都在ab之差的范围内，直接上暴力吧，不差那20分； 
青鸟给了5s，拆弹给了4s，感觉可以试试暴力 
*/
