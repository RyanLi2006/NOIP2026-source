#include <bits/stdc++.h>
using namespace std;

long long n, q, b, y, r;
pair<long long, long long> mon[500005];
bool d[500005];

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	long long C, T;
	cin >> C >> T;
	while (T--){
		cin >> n >> q;
		memset(mon, 0x3f3f3f3f, sizeof(mon));
		for (long long i = 1; i <= n; i++) cin >> mon[i].second;
		for (long long i = 1; i <= n; i++) cin >> mon[i].first;
		while (q--){
			cin >> b >> y >> r;
			long long cur_pos = y, fail_cnt = 0; //fail_cnt为失败计数器，值>=2即说明勇者被卡死 
			bool dir = 1;
			memset(d, 0, sizeof(d));
			pair<long long, long long>* next = lower_bound(mon+1, mon+n+1, make_pair(y, 0ll)); //正向初始值，找到第一个自己位置前面的怪 
			pair<long long, long long>* prev = next-1; //反向初始值，正向初始值前面那个肯定就是自己后面的怪 
			if (y < mon[n].first) while (r > 0 && fail_cnt < 2){ //循环条件：时间够用/没有被卡在两个打不过的怪中间 
				if (dir && (*next).first <= 1e9){ //正方向处理 
//					cout << cur_pos << ' ';
					if (r - ((*next).first - cur_pos) >= 0){ //如果时间还够勇者到下一个怪 
						cur_pos = (*next).first; //当前位置设为下一个怪的位置 
						if (!(*(d + (next-mon)))){ //如果怪没死 
//							cout << 'a' << ' ' << (*next).second << ' ';
							if ((*next).second <= b){ //如果勇者更强 
//								cout << 'w' << ' ';
								*(d + (next-mon)) = 1; //标记怪被打败 
								b += (*next).second; //勇者加强 
								next ++; //找下一个怪 
								fail_cnt = 0; //重置失败计数器 
							}
							else {
//								cout << 'f' << ' ';
								dir = 0;  //转向 
								fail_cnt ++; //失败计数器 +1 
							}
						}
						else next ++; //怪死掉了，找下一个怪
						//理论上应该有比线性查找更好的删死怪方法，但我想不到了 
					}
					r -= (*next).first - cur_pos; //更新剩余时间 
				}
				else if ((*prev).first <= 1e9){ //反方向处理，同前 
//					cout << cur_pos << ' ';
					if (r + ((*prev).first - cur_pos) >= 0){
						cur_pos = (*prev).first;
						if (!(*(d + (prev-mon)))){
//							cout << 'a' << ' ' << (*prev).second << ' ';
							if ((*prev).second <= b){
//								cout << 'w' << ' ';
								*(d + (prev-mon)) = 1;
								b += (*prev).second;
								prev --;
								fail_cnt = 0;
							}
							else {
//								cout << 'f' << ' ';
								dir = 1;  
								fail_cnt ++;
							}  
						}
						else prev --;
					}
					r += (*prev).first - cur_pos;
				}
				else break;
//				cout << ';';
			}
			cout << b << ' ';
//			cout << "\n\n";
		}
		cout << "\n";
	}
	return 0;
}

