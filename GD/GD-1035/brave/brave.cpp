#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 10;

int c , t , n , q , x , y , z , b , ans[N];

struct node{
	int x , a;
}num[N] , num0[N];

void play(int sth , int wh , int time , int b , int step){
//	cout << "time: "<< time << "  b:" << b << "   monster:" << num[b].x << " "<< num[b].a << "\n";
	int x = num[b].x;
	int a = num[b].a;
	if (time <= 0 || num[n].x <= wh || abs(x - wh) > time || num[1].x >= wh && step == -1){
//		cout << "timeout" << "\n";
		cout << sth << " ";
		return ;
	}
	
	if (a <= sth){
//		cout << "good" << "\n";
		num0[b].a = 0;
		play(sth + a , x , time - abs(x - wh) , b + step , step);
	}else{
		step *= -1;
//		cout << "back" << "\n";
		if (ans[b] == 1){
			cout << sth << " ";
			return ;
		}else ans[b] ++;
		play(sth , x , time - abs(x - wh) , b + step , step);
	}
}

void solve(){
	cin >> n >> q;
	for (int i = 1 ; i <= n ; i++){
		cin >> num[i].a;
	}
	for (int i = 1 ; i <= n ; i++){
		cin >> num[i].x;
	}
	for (int j = 1 ; j <= q ; j++){
		cin >> x >> y >> z;
		if (y < num[n].x){
			for (int i = 1 ; i <= n ; i++){
				if (num[i].x > y){
					b = i;
					break;
				} 
			}
			num0[N] = num[N];
			play(x , y , z , b , 1);
			num[N] = num0[N]; 
		}else cout << x << " ";	
	}
	cout << "\n";
}

signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
