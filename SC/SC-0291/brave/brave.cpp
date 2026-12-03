#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll enemy_attack[500002], enemy_place[500002];
ll enemy_attack_qianzhuihe[500002];
ll need_my_attack[500002];
//ll enemy_place_qianzhuihe[500002];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,Q;
		cin>>n>>Q;
		for(int i=0;i<=n+1;i++) enemy_attack[i]=enemy_place[i]=enemy_attack_qianzhuihe[i]=need_my_attack[i]=0;
		ll max_enemy_attack=0, now_my_attack=0;
		for(int i=1;i<=n;i++) {
			cin>>enemy_attack[i];
			max_enemy_attack=max(max_enemy_attack, enemy_attack[i]);
			need_my_attack[i]=need_my_attack[i-1];
			if(now_my_attack<enemy_attack[i]){
				need_my_attack[i]+=enemy_attack[i]-now_my_attack;
				now_my_attack=enemy_attack[i];
			}
			now_my_attack+=enemy_attack[i];
		}
		for(int i=1;i<=n;i++) enemy_attack_qianzhuihe[i]=enemy_attack_qianzhuihe[i-1]+enemy_attack[i];
		for(int i=1;i<=n;i++) cin>>enemy_place[i];
		enemy_place[n+1]=1e9;
		ll my_attack, my_place, round_time;
		int cout_count=0;
		while(Q--){
			cin>>my_attack>>my_place>>round_time;
			if(my_place<enemy_place[1]){
				ll can_arrive_plcae=my_place+round_time;
				ll can_arrive_enemy_count=lower_bound(enemy_place+1,enemy_place+n+1,can_arrive_plcae)-enemy_place;
				if(enemy_place[can_arrive_enemy_count]>can_arrive_plcae) can_arrive_enemy_count--;
				if(can_arrive_enemy_count>n) can_arrive_enemy_count=n;
				ll can_beat_enemy_count=upper_bound(need_my_attack+1,need_my_attack+n+1,my_attack)-need_my_attack-1;	
				if(can_beat_enemy_count>n) can_beat_enemy_count=n;
				my_attack+=enemy_attack_qianzhuihe[min(can_beat_enemy_count, can_arrive_enemy_count)];
				if(cout_count++) cout<<' ';
				cout<<my_attack;
				continue;
			}
			ll next_enemy_count=upper_bound(enemy_place+1,enemy_place+n+1,my_place)-enemy_place;
			ll right_first_enemy_count=next_enemy_count, left_first_enemy_count=next_enemy_count-1, fang_xiang=1;
			ll fail_time=0;
			while(1){
				if(fail_time>=2) break;
				if(next_enemy_count==0 || next_enemy_count>n) break;
				round_time-=abs(enemy_place[next_enemy_count]-my_place);
				if(round_time<0) break;
				my_place=enemy_place[next_enemy_count];
				if(my_attack>=max_enemy_attack){
					ll can_arrive_plcae=my_place+fang_xiang*round_time;
					ll can_arrive_enemy_count=lower_bound(enemy_place+1,enemy_place+n+1,can_arrive_plcae)-enemy_place;
					if(fang_xiang==1 && enemy_place[can_arrive_enemy_count]>can_arrive_plcae) can_arrive_enemy_count--;
					if(fang_xiang==-1 && enemy_place[can_arrive_enemy_count]<can_arrive_plcae) can_arrive_enemy_count++;
					if(can_arrive_enemy_count<1) can_arrive_enemy_count=1;
					if(can_arrive_enemy_count>n) can_arrive_enemy_count=n;
					if(fang_xiang==1){
						my_attack+=enemy_attack_qianzhuihe[can_arrive_enemy_count]-enemy_attack_qianzhuihe[next_enemy_count-1];
					}else {
						my_attack+=enemy_attack_qianzhuihe[next_enemy_count]-enemy_attack_qianzhuihe[can_arrive_enemy_count-1];
					}
					break;
				}
				if(my_attack>=enemy_attack[next_enemy_count]) {
					my_attack+=enemy_attack[next_enemy_count];
					if(fang_xiang==1) {
						right_first_enemy_count++;
						next_enemy_count++;
					}else {
						left_first_enemy_count--;
						next_enemy_count--;
					}
					fail_time=0;
				}else { //打不过了，掉头
					fang_xiang=-fang_xiang;
					if(fang_xiang==1){ // 原本左边，转向右边
						next_enemy_count=right_first_enemy_count;
					}else {
						next_enemy_count=left_first_enemy_count;
					}
					fail_time++;
				}
			}
			if(cout_count++) cout<<' ';
			cout<<my_attack;
		}
		cout<<'\n';
	}
	return 0;
}