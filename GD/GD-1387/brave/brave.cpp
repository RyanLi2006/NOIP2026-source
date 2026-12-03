#include<iostream>
#include<algorithm>
#include<ctime>
#define int long long
//#define cerr if(0)clog
using namespace std;
struct BOSS{
	int pos,power,level;
};
struct LEVEL{
	int left,right;
};
BOSS boss[500500];
int boss_power_pre_left[500500];//123456
int boss_power_pre_right[500500];//654321
inline int bp_left_sum(int l,int r){
	return boss_power_pre_left[r]-boss_power_pre_left[l-1];
}
inline int bp_right_sum(int l,int r){
	return boss_power_pre_right[l]-boss_power_pre_right[r+1];
}
LEVEL level_l[100];//123456
int level_l_len=0;
LEVEL level_r[100];//654321
int level_r_len=0;


//int pwrqr_len=0;
int c,t;//all test
int n,q;//per test
void getpreinput(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){//start from 1
		cin>>boss[i].power;
		boss_power_pre_left[i]=boss_power_pre_right[i]=boss[i].power;
	}
	for(int i=1;i<=n;i++){
		boss_power_pre_left[i]+=boss_power_pre_left[i-1];
	}
	for(int i=n;i>=1;i--){
		boss_power_pre_right[i]+=boss_power_pre_right[i+1];
	}
	for(int i=1;i<=n;i++){//start from 1
		cin>>boss[i].pos;
	}
}
void init(){
{
//	for(int i=1;i<=n;i++){
//		if(pwrql_len==0){
//			pwrql[pwrql_len]=i;
//			pwrql_v[pwrql_len]=pwr[i];
//			pwrql_len++;
//		}
//		if(pwrql_v[pwrql_len-1]+pwr[pwrql[i]]>=pwr[i]){
//			pwrql_v[pwrql_len-1]+=pwr[i];
//		}else{
//			pwrql[pwrql_len]=i;
//			pwrql_v[pwrql_len]=pwr[i];
//			pwrql_len++;
//		}
//	}
}
	for(int i=1;i<=n;i++){
		if(level_l_len==0){
			level_l[level_l_len]={i,i};
			level_l_len++;
			continue;
		}
		LEVEL& last_level=level_l[level_l_len-1];
		int last_level_sum=bp_left_sum(last_level.left,last_level.right);
		if(boss[last_level.left].power+last_level_sum>=boss[i].power){
			last_level.right++;
		}else{
			level_l[level_l_len]={i,i};
			level_l_len++;
		}
	}
	for(int i=n;i>=1;i--){
		if(level_r_len==0){
			level_r[level_r_len]={i,i};
			level_r_len++;
			continue;
		}
		LEVEL& last_level=level_r[level_r_len-1];
		int last_level_sum=bp_right_sum(last_level.left,last_level.right);
		if(boss[last_level.right].power+last_level_sum>=boss[i].power){
			last_level.left--;
		}else{
			level_r[level_r_len]={i,i};
			level_r_len++;
		}
	}
//	for(int i=0;i<=level_l_len;i++){
//		cout<<">"<<level_l[i].left<<' '<<level_l[i].right<<'\n';
//	}
//	cout<<"end\n";
//	for(int i=0;i<=level_r_len;i++){
//		cout<<">"<<level_r[i].left<<' '<<level_r[i].right<<'\n';
//	}
//	cout<<"end\n";
	for(int i=1;j=level_r_len;i<j;i++,j--){
		swap(level_r[i],level_r[j]);
	}
}
void game(){
	getpreinput();
	init();
	for(int i=0;i<=n;i++){
		int p,at,r;
		cin>>p>>at>>r;
		int way=1;
		int atlevel_l;
		for(int i=0;i<level_l_len;i++){
			if(boss[level_l[i].left].pos<=at&&at<=boss[level_l[i].right].pos){
				atlevel_l=i;
			}
		}
		int atlevel_r;
		for(int i=0;i<level_r_len;i++){
			if(boss[level_r[i].left].pos<=at&&at<=boss[level_r[i].right].pos){
				atlevel_r=i;
			}
		}
		while(r>=0){
			if(way==1){
				if(p>)
			}
			way=-way;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t-->0){
		game();
	}
	clog<<"time:"<<clock()<<'\n';
	return 0;
}
