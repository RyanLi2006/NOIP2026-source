#include<bits/stdc++.h>//我的天啊是12-20分的枚举！ 
using namespace std;
const int maxn = 500005;
long long int maxx = 1e18;
long long int n, q, c, t, ans = 1e18, sum;
long long int a[maxn], x[maxn], fr[maxn];
long long int b, y, r;
int bil_found_set(int xi){
	int l = 1, r = n;
	while(l <= r){
		int mid = l + r >> 1;
		if(xi > x[mid]) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}
long long int iquery(long long int y, long long int b, long long int tim, int op, int xi){
	//位置y，攻击力b， 时间 tim, 方向op(0正1反) 
	//最近一个怪的坐标编号xi，总时限r 
	if(xi > n || xi < 1) return b;
	int delt_tim = abs(y - x[xi]);
//	cout << y << " " << xi << "位置"  << " " << b << " " << op << endl;
//	cout << delt_tim << "时间" << tim + delt_tim << " " << r << endl;
	if(delt_tim + tim >= r){ return (b + ((b >= a[xi] && tim + delt_tim == r) ? a[xi] : 0)); }//致敬最不喜欢压行之人
	
	tim += delt_tim;
	y = x[xi];
	
	if(b >= a[xi]) b += a[xi];
	else{
		op = !op;
		if(b < a[xi - (op == 0? -1 : 2)]){//卡了 
			tim = maxx;
			return b; 
		}
	}
	xi = (op == 0 ? xi + 1 : xi - 1);
//	cout << y << " " << xi << "位置"  << " " << b << " " << op << endl;
	return iquery(y, b, tim, op , xi);
	 
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++){
			cin >> x[i];
		}
		while(q --){
			cin >> b >> y >> r;
			if(y > x[n]){
				cout << b << " ";
				continue; 
			}
			
			int xi = bil_found_set(y);
			cout << iquery(y, b, 0, 0, xi) << " ";
			//位置，攻击力， 时间 , 方向 , 最近一个怪的坐标编号 
		}
		cout << endl;
	}
	return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1 
4 5 112121

主播来查询一下复杂度：
时间：最坏只有NQR？！我的天啊只有6e5*1e15=1e20
会不会跑的太快了？qaq
唉唉又不想写了，唉唉唉哎爱艾不管了
t34输出样例然后写迷惑行为大赏吧√请移步t4注释观看！ 
*/