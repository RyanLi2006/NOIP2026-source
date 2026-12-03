#include<bits/stdc++.h>

#define int long long

using namespace std;

int C, T;
int n, q;
struct node{
	int a, x;
};
node b[500005];
bool cmp(node X, node Y){
	return X.x < Y.x;
}

int lower(int Y){
	int l = 0;
	int r = n + 1;
	while(l + 1 < r){
		int mid = (l + r) >> 1;
		if(b[mid].x <= Y){
			l = mid;
		}
		else{
			r = mid;
		}
	}
	return l;
}

void solve(int B, int Y, int R){
	
	int l = lower(Y);
	int r = l + 1;
	if(l == n){
		cout<< B; // 开局在最右边  
		return ;
	}
	
	R -= b[r].x - Y; // 先走到右边的位置  
	Y = b[r].x;
	bool fl = 0;
	while(R >= 0){
		int p = r - 1;
		for(int i = r; i <= n; i++){
			int temp = b[i].x - Y;
			if(B >= b[i].a && R - temp >= 0){
				B += b[i].a;
				R -= b[i].x - Y;
				Y = b[i].x;
				p = i;
			}
			else{
				break;
			}
		}
		if(p >= n || R == 0){
			break;
		}
		R -= Y - b[l].x;
		if(p != r - 1){
			R -= 2 * (b[p + 1].x - b[p].x);
			fl = 0;
		}
		else{
			if(fl == 1){
				break;
			}
			else{
				fl = 1;
			}
		}
		r = p + 1;
		Y = b[l].x;
		if(R < 0){
			break;
		}
		if(R == 0){
			B += b[l].a;
			break;
		}
		p = l + 1;
		for(int i = l ; i >= 1; i--){
			int temp = b[i].x - Y;
			if(B >= b[i].a && R - temp >= 0){
				B += b[i].a;
				R -= Y - b[i].x;
				Y = b[i].x;
				p = i;
			}
			else{
				break;
			}
		}
		if(p == 1 || R == 0){
			break;
		}
		R -= b[r].x - Y;
		if(p != l + 1){
			R -= 2 * (b[p].x - b[p - 1].x);
			fl = 0;
		}
		else{
			if(fl == 1){
				break;
			}
			fl = 1;
		}
		l = p - 1;
		Y = b[r].x;
	}
	
	cout<< B;
	
	return ;
}

signed main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	
	cin>> C >> T;
	while(T--){
		cin>> n >> q;
		for(int i = 1; i <= n; i++){
			cin>> b[i].a;
		}
		for(int i = 1; i <= n; i++){
			cin>> b[i].x;
		}
		sort(b + 1, b + 1 + n, cmp);
		
		for(int i = 1; i <= q; i++){
			int B, Y, R;
			cin>> B >> Y >> R;
			solve(B, Y, R);
			if(i < q){
				cout<< " ";
			}
		}
		cout<< "\n";
	}
	
	return 0;
} 
/*
0 1
6 6
1 8 1 1 1 1
-6 -4 -2 0 2 4
5 3 1
5 3 1
5 3 2
4 3 1000
5 3 1000
6 3 1000

0 1
6 3
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4

*/
