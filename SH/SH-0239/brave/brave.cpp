#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
typedef long long i64;
int c, t, n, q;
i64 pos, bravery, sec, atk[maxn], x[maxn], pre[maxn][5], dif[maxn][5], ptr[2], dir, segx[maxn][5], prefix[maxn], monster;
int no_defeat;
int size[2];
//dif, how much extra is needed to atk the current monster
//ptr, hero didnt beat from ptr and on
//pre[][0] to the left of origin
//pre[][1] to the right of origin
i64 bs_pos(i64 aim){
	//find div where div is the first monster whose x > pos
	int l, r, mid;
	l = 1;
	r = n;
	i64 div = n + 1;
	while(l <= r){
		mid = (l + r) / 2;
		if(x[mid] < pos) l = mid + 1;
		else{
			div = mid;
			r = mid - 1;
		}
	}
	return div;
}
int find_pos(i64 aim, int face, i64 limit){
	//find first where dif[] > bravery
	for(int i = ptr[face]; i <= size[face]; i++){
		if(abs(segx[i][face]) > limit) return i - 1;
		if(dif[i][face] > aim) return i;
	}
	return size[face] + 1;
}
void test(){
	cout << "hero has " << size[0] << " to his left, " << size[1] << " to his right" << endl; 
	cout << "left: " << endl;
	for(int i = 1; i <= size[0]; i++) cout << pre[i][0] <<" ";
	cout << endl;
	for(int i = 1; i <= size[0]; i++) cout << dif[i][0] <<" ";
	cout << endl;
	cout << "right: " << endl;
	for(int i = 1; i <= size[1]; i++) cout << pre[i][1] <<" ";
	cout << endl;
	for(int i = 1; i <= size[1]; i++) cout << dif[i][1] <<" ";
	cout << endl;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t-- > 0){
		cin >> n >> q;	
		for(int i = 1; i <= n; i++) cin >> atk[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q-- > 0){
			cin >> bravery >> pos >> sec;
			if(15 <= c && c <= 17){
				i64 t = 0;
				for(int i = 1; i <= n; i++){
					if(bravery < atk[i]) break;
					t += (x[i] - pos);
					if(t > sec) break;
					bravery += atk[i];
					pos = x[i];
				}
				cout << bravery << " ";
				continue;
			}
			i64 seg = bs_pos(pos);
			int cnt = 1;
			//do we add bravery into account?
			for(i64 i = seg; i <= n; i++){
				pre[cnt][1] = pre[cnt - 1][1] + atk[i];
				dif[cnt][1] = atk[i] - pre[cnt - 1][1];
				segx[cnt][1] = x[i];
				cnt++;
			}
			size[1] = cnt - 1;
			cnt = 1;
			for(i64 i = seg - 1; i >= 1; i--){
				pre[cnt][0] = pre[cnt - 1][0] + atk[i];
				dif[cnt][0] = atk[i] - pre[cnt - 1][0];
				segx[cnt][0] = x[i];
				cnt++;
			}
			size[0] = cnt - 1;
			dir = 1;
			//1 to the right, 0 to the left
		//	test();
			ptr[0] = 0;
			ptr[1] = 0; 
			while(sec > 0){
				if(ptr[1] == size[1] && ptr[0] == size[0]) break; 
				int num = find_pos(bravery, dir, pos + sec);
				if(num < pos) break;
				i64 turn = segx[num][dir];
				if(dir == 1 && turn == ptr[1] || dir == 0 && turn == ptr[0]) no_defeat++;
				else no_defeat = 0;
				if(no_defeat == 2) break;
				
			//	cout << "hero now facing : " << dir << " he has " << bravery <<" with " << sec << " seconds left" << endl;
			//	cout << "he need to turn at : " << num << "th monster at " << turn << endl;
			//	cout << "he hasn't beated : " << ptr[0] << " to his left, " << ptr[1] << " to his right" << endl;
				//hero should turn direction at turn
				//if time is enought to finish
				
			//	cout << "enough time to go from " << pos << " to " << turn << endl;
				bravery += (pre[turn - 1][dir] - pre[ptr[dir] - 1][dir]);
				ptr[dir] = turn;
				//1 ^ 1 = 0
				//0 ^ 1 = 1
				// turn in dir
				dir ^= 1;
				sec -= (turn - pos);
				pos = ptr[dir];
				sec -= (turn + pos);
			
			}
			cout << bravery << " ";
		}
		cout << endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2

0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
