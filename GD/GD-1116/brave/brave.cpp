#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 20;
ll id,T,n,q;
ll a[N],b[N],d[N],s[N];
ll my_x,my_y,my_z;
int my_f_dis(ll my_tmp,ll my_num,int l,int r){
	int my_l = l,my_r = r;
	int answ = l - 1;
	while(my_l <= my_r){
		int mid = (my_l + my_r) >> 1;
		if(abs(b[mid] - my_tmp) <= my_num){
			answ = mid;
			my_l = mid + 1;
		}else{
			my_r = mid - 1;
		}
	}
	return answ;
}
int my_f_dis2(ll my_tmp,ll my_num,int l,int r){
	int my_l = l,my_r = r;
	int answ = r + 1;
	while(my_l <= my_r){
		int mid = (my_l + my_r) >> 1;
		if(abs(b[mid] - my_tmp) <= my_num){
			answ = mid;
			my_r = mid - 1;
		}else{
			my_l = mid + 1;
		}
	}
	return answ;
}
int my_func_dis(ll my_num,int l,int r){
	int my_l = l,my_r = r;
	int answ = l - 1;
	while(my_l <= my_r){
		int mid = (my_l + my_r) >> 1;
		if(d[mid] <= my_num){
			answ = mid;
			my_l = mid + 1;
		}else{
			my_r = mid - 1;
		}
	}
	return answ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> id >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> b[i];
		if(id <= 9 || n * q <= 2e6){
			while(q--){
				cin >> my_x >> my_y >> my_z;
				if(my_y > b[n]){
					cout << my_x << " ";
					continue;
				}
				ll my_lst = my_z;
				int my_r = lower_bound(b + 1,b + 1 + n,my_y) - b;
				int my_l = my_r - 1;
				ll my_now = my_y,my_cnt = my_x;
				int fl = 1;
				while(1){
					//cout << my_lst << " " << my_now << " " << my_cnt << " " << fl << " " << my_l << " " << my_r << '\n';
					if(my_r <= n && my_l >= 1 && my_cnt < a[my_l] && my_cnt < a[my_r]) break;
					if(fl == 1){
						if(my_r > n || abs(b[my_r] - my_now) > my_lst) break;
						else{
							my_lst -= abs(b[my_r] - my_now);
							my_now = b[my_r];
							if(my_cnt >= a[my_r]){
								my_cnt += a[my_r];
								my_r++;
							}else{
								fl = 0;
							}
						}
					}else{
						if(my_l < 1 || abs(b[my_l] - my_now) > my_lst) break;
						else{
							my_lst -= abs(b[my_l] - my_now);
							my_now = b[my_l];
							if(my_cnt >= a[my_l]){
								my_cnt += a[my_l];
								my_l--;
							}else{
								fl = 1;
							}
						}
					}
				}
				cout << my_cnt << " ";
			}
			cout << '\n';
		}else if(10 <= id && id <= 12){
			while(q--){
			
				cin >> my_x >> my_y >> my_z;
				if(my_y > b[n]){
					cout << my_x << " ";
					continue;
				}
				ll my_lst = my_z;
				int my_r = lower_bound(b + 1,b + 1 + n,my_y) - b;
				int my_l = my_r - 1;
				ll my_now = my_y,my_cnt = my_x;
				int fl = 1;
				s[0] = 0ll;
				for(int i = 1;i <= n;i++){
					s[i] = s[i - 1] + a[i];
				}
				while(1){
					if(my_r <= n && my_l >= 1 && my_cnt < a[my_l] && my_cnt < a[my_r]) break;
					if(fl == 1){
						if(my_r > n || abs(b[my_r] - my_now) > my_lst) break;
						if(my_cnt >= 30){
							int my_kk_tmp = my_f_dis(my_now,my_lst,my_r,n);
							my_cnt += s[my_kk_tmp] - s[my_r - 1];
							break;
						}else{
							my_lst -= abs(b[my_r] - my_now);
							my_now = b[my_r];
							if(my_cnt >= a[my_r]){
								my_cnt += a[my_r];
								my_r++;
							}else{
								fl = 0;
							}
						}
					}else{
						if(my_l < 1 || abs(b[my_l] - my_now) > my_lst) break;
						if(my_cnt >= 30){
							int my_kk_tmp = my_f_dis2(my_now,my_lst,1,my_l);
							my_cnt += s[my_l] - s[my_kk_tmp - 1];
							break;
						}else{
							my_lst -= abs(b[my_l] - my_now);
							my_now = b[my_l];
							if(my_cnt >= a[my_l]){
								my_cnt += a[my_l];
								my_l--;
							}else{
								fl = 1;
							}
						}
					}
				}
				cout << my_cnt << " ";
				
			}
			cout << '\n';
		}else if(15 <= id && id <= 17){
			ll my_ct = 0ll;
			for(int i = 1;i <= n;i++){
				d[i] = a[i] - my_ct;
				my_ct += a[i];
			}
			for(int i = 1;i <= n;i++){
				if(i == 1) continue;
				d[i] = max(d[i - 1],d[i]);
			}
			s[0] = 0ll;
			for(int i = 1;i <= n;i++){
				s[i] = s[i - 1] + a[i];
			}
			while(q--){
				cin >> my_x >> my_y >> my_z;
				int my_part_answ1 = my_f_dis(my_y,my_z,1,n);
				int my_part_answ2 = my_func_dis(my_x,1,n);
				cout << s[min(my_part_answ1,my_part_answ2)] + my_x << " ";
			}
			cout << '\n';
		}else{
			while(q--){
				cin >> my_x >> my_y >> my_z;
			}
		}
	}
}
