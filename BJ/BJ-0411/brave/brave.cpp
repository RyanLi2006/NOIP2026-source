#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll = long long;

struct monster{
	ll x_pos;
	ll attack;
};

bool cmp(monster x, monster y){
	return x.x_pos < y.x_pos;
}

ll n, q;
vector<monster> monsters;

int f(ll b_attack, ll y_pos, ll r_time, ll direct){
	// step 0: whether it is valid
	if(y_pos > monsters[n - 1].x_pos && direct == 1){
		return b_attack;
	}
	else if(y_pos < monsters[0].x_pos && direct == -1){
		return b_attack;
	}
	
	
	// step 1: determine the left and right monster of it;
	
	ll l = 0, r = n - 1;
	while(l < r){
		int mid = l + (r - l) / 2;
		if(monsters[mid].x_pos > y_pos){
			r = mid;
		}
		else{
			l = mid + 1;
		}
	}
	//cout << l << endl;
	
	ll right_monster = l, left_monster = l - 1; // if left_monster = -1, then it means the player is at the left most
	
	if(b_attack < monsters[right_monster].attack && b_attack < monsters[left_monster].attack){
		return b_attack;
	}
	
	// step 2: right
	if(direct == 1){
		ll prev_pos = y_pos;
		for(int i = right_monster; i < n; i++){
			if(monsters[i].attack <= b_attack){ // can win
				if(monsters[i].x_pos - prev_pos < r_time){ // have time
					r_time -= (monsters[i].x_pos - prev_pos);
					prev_pos = monsters[i].x_pos;
					b_attack += monsters[i].attack;
				}
				else{ // don't have time
					return b_attack;
				}
			}
			else{ // can't win
				if(monsters[i].x_pos - 1 - prev_pos < r_time){ // have time
					r_time -= (monsters[i].x_pos - 1 - prev_pos);
					return f(b_attack, monsters[i].x_pos - 1, r_time, -1);
				}
				else{ // don't have time
					return b_attack;
				}
			}
		}
		return b_attack; // defeated all the monster on the right
	}
	else{
		ll prev_pos = y_pos;
		for(int i = left_monster; i >= 0; i--){
			if(monsters[i].attack <= b_attack){ // can win
				if(prev_pos - monsters[i].x_pos < r_time){ // have time
					r_time -= (prev_pos - monsters[i].x_pos);
					b_attack += monsters[i].attack;
					prev_pos = monsters[i].x_pos;
				}
				else{ // don't have time
					return b_attack;
				}
			}
			else{ // can't win
				if(prev_pos - monsters[i].x_pos - 1 < r_time){ // have time
					r_time -= (prev_pos - monsters[i].x_pos - 1);
					return f(b_attack, monsters[i].x_pos + 1, r_time, 1);
				}
				else{ // don't have time
					return b_attack;
				}
			}
		}
		return b_attack;
	}
	return 0;
}

int main(){
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ll c, t;
	cin >> c >> t;
	while(t--){
		
		cin >> n >> q;
		
		monsters.resize(n);
		
		for(int i = 0; i < n; i++){
			cin >> monsters[i].attack;
		}
		for(int i = 0; i < n; i++){
			cin >> monsters[i].x_pos;
		}
		sort(monsters.begin(), monsters.end(), cmp);
		
		while(q--){
			ll b_attack, y_pos, r_time;
			cin >> b_attack >> y_pos >> r_time;
			cout << f(b_attack, y_pos, r_time, 1) << " ";
		}
		cout << endl;
	}
	return 0;
}
