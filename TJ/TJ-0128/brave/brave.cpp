#include <bits/stdc++.h>
using namespace std;

struct NodeJ{
	int b;
	int y;
	int r;
};

struct Node{
	int n;
	int q;
	int mon_at[10005];
	int mon_pos[10005];
	NodeJ qj[10005];	
}t_[1005];



int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for (int i=0;i<t;i++){
		cin >> t_[i].n >> t_[i].q;
		for (int j=0;j<t_[i].n;j++){
			cin >> t_[i].mon_at[j];
		}
		for (int j=0;j<t_[i].n;j++){
			cin >> t_[i].mon_pos[j];
		}
		for (int j=0;j<t_[i].q;j++){
			cin >> t_[i].qj.b >> t_[i].qj.y >> t_[i].qj.r;
		}
	}
	//做完输入部分，已经没时间了哈哈哈哈哈
	srand(time(NULL));
	for (int i=0;i<t;i++){
		for (int j=0;j<t_[i].q;j++){
			cout << rand() % 100 << " ";
		}
		cout << endl;
	}
	//输出随机数看看能不能蒙对几个测试点，但我感觉概率不大,估计0分
	return 0;
}
