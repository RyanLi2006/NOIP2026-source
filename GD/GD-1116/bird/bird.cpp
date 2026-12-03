#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 20;
const int M = 1e6 + 20;
#define ll long long
const ll modn = 1000000007ll;
int id,T;
int n,p;
int a[N],b[N],d[N];
int mp[M];
queue<int> q;
ll my_answ = 0ll;
ll qpow(ll my_p,ll my_q){
	if(my_q == 0) return 1ll;
	else{
		ll my_tmp_tmp = qpow(my_p,my_q >> 1);
		if(my_q & 1){
			return ((my_tmp_tmp * my_tmp_tmp) % modn * my_p) % modn;
		}else{
			return (my_tmp_tmp * my_tmp_tmp) % modn;
		}
	}
}
void bfs(){
	while(!q.empty()){
		int fx = q.front();
		q.pop();
		int my_cnt = 0;
		for(int i = 1;i <= n;i++){
			b[n - i + 1] = fx % 7;
			my_cnt += fx % 7;
			fx /= 7;
		}
		my_answ = (my_answ + qpow(p,my_cnt)) % modn;
		for(int i = 1;i <= n;i++){
			for(int j = i;j <= n;j++){
				for(int k = i;k <= j;k++){
					for(int l = 1;l <= n;l++){
						if(l >= i && l <= j) d[l] = k;
						else d[l] = b[l];
					}
					int my_part_cnt = 0ll;
					for(int l = 1;l <= n;l++){
						my_part_cnt = my_part_cnt * 7 + d[l];
					}
					if(mp[my_part_cnt] == 0){
						mp[my_part_cnt] = 1;
						q.push(my_part_cnt);
					}
				}
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> id >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++) cin >> a[i];
		if(n <= 6){
			int my_tmp = 0;
			for(int i = 1;i <= n;i++){
				my_tmp = my_tmp * 7 + a[i];
			}
			q.push(my_tmp);
			mp[my_tmp] = 1;
			my_answ = 0ll;
			bfs();
			cout << my_answ << '\n';
			for(int i = 0;i <= 1000000;i++) mp[i] = 0;
		}
	}
}
