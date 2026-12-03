//x 攻击力 y 坐标  b 初始攻击力 yy 勇者坐标 r 单次挑战时间
//wz为勇者第j次攻击时第一只面对的怪物的数组下标 
//fx为勇者面对的方向，1是正方向，-1是负方向
//xm为消灭的单位 
#include<bits/stdc++.h>
using namespace std;

struct node{
	long long x, y;
} a[500005];

bool cmp(node q, node w){
	return q.y < w.y;  
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int l = 0;l < t;l++){
		int n, q;
		cin >> n >> q;
		for(int i = 0;i < n;i++){
			cin >> a[i].x;
		}
		for(int i = 0;i < n;i++){
			cin >> a[i].y;
		}
		sort(a,a + n, cmp);
		for (int i = 0;i < n;i++){
			a[i].y += abs(a[0].y); 
		} 
		for(int i = 0;i < q;i++){
			long long b, yy, r;
			cin >> b >> yy >> r;
			yy += abs(a[0].y);
			long long wz = 0;
			if(yy > a[n - 1].y){
				cout << b << " ";
				continue; 
			}
			for(int j = 0;j < n - 1;j++){
				if(yy > a[j].y && yy <= a[j+1].y){
					wz = j + 1;
					break;
				}
			}
			//上面是寻找初始位置 
			int fx = 1;
			int xm[500005] = {0};
			r = r - abs((a[wz].y - abs(a[0].y)) - (yy - abs(a[0].y)));
			yy = a[wz].y;
			while(r >= 0){
				if(b >= a[wz].x && xm[wz] == 0){
					b += a[wz].x;
					xm[wz] = 1; 
				} else if(xm[wz] == 0){
					fx *= (-1);
				}
				wz += fx;
				if(wz < 0){
					break;
				} 
				r = r - abs((a[wz].y - abs(a[0].y)) - (yy - abs(a[0].y)));
				yy = a[wz].y;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
} 
// 0 2
// 5 2
// 1 1 1 1 1
// 1 2 3 4 5
// 1 0 2
// 1 6 100
// 6 4
// 5 6 8 5 7 1
//-5-2 1 4 7 9
// 6 0 10
// 11 8 100
// 100 2 1
// 4 5 1000000000000000
