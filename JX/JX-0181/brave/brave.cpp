#include <bits/stdc++.h>
#define ll long long
#define int long long
#define pb push_back
#define pii pair<int,int>
#define pll pair<long long,long long>
#define IO freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);

using namespace std;

int n,q,pos_enemy[500010],hit_enemy[500010],sum[500010],c;
int need_[500010];

void solve_normal_and_B(){
	int apos = 0;
	int hit,begin_pos,last_time;
	cin >> hit >> begin_pos >> last_time;
	apos = lower_bound(pos_enemy + 1,pos_enemy + n + 1,begin_pos) - pos_enemy;
	if(pos_enemy[apos] - begin_pos > last_time){
		cout << hit << ' ';
		return;
	}
	last_time -= (pos_enemy[apos] - begin_pos);
	
	int r = apos,l = apos - 1,dir = 1;
	
	while(hit_enemy[r] <= hit || hit_enemy[l] <= hit){
		if(dir && r > n){
			cout << hit << ' ';
			return;
		}
		else if(!dir && l <= 0){
			cout << hit << ' ';
			return;
		}
		
		if(hit >= 30 && (c >= 10 && c <= 12)){ //solve B
			if(dir){
				int pos = upper_bound(pos_enemy + r,pos_enemy + n + 1,last_time + pos_enemy[r]) - pos_enemy - 1;
				hit += sum[pos] - sum[r - 1];
				cout << hit << ' ';
				return;
			}
			else{
				int pos = lower_bound(pos_enemy + 1,pos_enemy + l,pos_enemy[l] - last_time) - pos_enemy;
				hit += sum[l] - sum[pos - 1];
				cout << hit << ' ';
				return;
			}
		}
		
		if(dir){ // to right
			if(hit >= hit_enemy[r]){
				hit += hit_enemy[r];
				r ++;
				last_time -= pos_enemy[r] - pos_enemy[r - 1];
				if(last_time < 0){
					cout << hit << ' ';
					return;
				}
			}
			else{
				dir = 0;
				last_time -= pos_enemy[r] - pos_enemy[l];
				if(last_time < 0){
					cout << hit << ' ';
					return;
				}
			}
		}
		else{ // to left
			if(hit >= hit_enemy[l]){
				hit += hit_enemy[l];
				l --;
				last_time -= pos_enemy[l + 1] - pos_enemy[l];
				if(last_time < 0){
					cout << hit << ' ';
					return;
				}
			}
			else{
				dir = 1;
				last_time -= pos_enemy[r] - pos_enemy[l];
				if(last_time < 0){
					cout << hit << ' ';
					return;
				}
			}
		}
	}
	
	cout << hit << ' ';
	return;
}

void solve_C(){
	int apos = 0;
	int hit,begin_pos,last_time;
	cin >> hit >> begin_pos >> last_time;
	apos = lower_bound(pos_enemy + 1,pos_enemy + n + 1,begin_pos) - pos_enemy;
	if(pos_enemy[apos] - begin_pos > last_time){
		cout << hit << ' ';
		return;
	}
	last_time -= (pos_enemy[apos] - begin_pos);
	
	int l = 1,r = n,mid,ans = 0;
	while(l <= r){
		mid = (l + r) >> 1;
		int cost_time = (pos_enemy[mid] - pos_enemy[1]);
		if(last_time >= cost_time && hit >= need_[mid]){
			ans = mid;
			l = mid + 1;
		}
		else r = mid - 1;
	}
	
	hit += sum[ans];
	cout << hit << ' ';
	return;
}

void solve(int c){
	cin >> n >> q;
	for(int i = 1;i <= n;i ++) cin >> hit_enemy[i],sum[i] = sum[i - 1] + hit_enemy[i];
	for(int i = 1;i <= n;i ++) cin >> pos_enemy[i];
	int tmp = 0;
	for(int i = 1;i <= n;i ++){
		need_[i] = need_[i - 1];
		if(tmp < hit_enemy[i]){
			int cha = hit_enemy[i] - tmp;
			need_[i] += cha;
			tmp += cha;
		}
		tmp += hit_enemy[i];
	}
	
	
	for(int i = 1;i <= q;i ++){
		if(c >= 15 && c <= 17) solve_C();
		else solve_normal_and_B();
	}
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	IO;
	int T;
	cin >> c >> T;
	while(T --){
		solve(c);
		cout << '\n';
	}
}

/*
* chu shi biao
* zhu ge liang
* 
* xian di chuang ye wei ban er zhong dao beng cu,jin tian xia san fen,yi zhou pi bi,ci cheng wei ji cun wang zhi qiu ye.
* ran shi wei zhi cheng bu xie yu nei,zhong zhi zhi shi wang shen yu wai zhe
* gai zhui xian di zhi shu yu,yu bao zhi yu bi ye ye
* cheng yi kai zhang sheng ting,yi guang xian di zhi de,hui hong zhi shi zhi qi
* bu yi wang zi fei bo,yin yu shi yi,yi sai zhong jian zhi lu ye.
* 
* gong zhong fu zhong,ju wei yi ti.
* zhi zang fa pi bu yi yi tong ruo you zuo jian fan ke ji wei zhong shan zhe,yin fu you si lun qi xing shang
* shi nei wai yi fa ye
* 
* hou mian mei bei
*/
