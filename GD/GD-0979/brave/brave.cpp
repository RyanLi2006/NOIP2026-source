#include <iostream>
#include <algorithm>
#include <map>
using namespace std;

typedef long long  ll;
ll c,t,n,q,x[(int)6e5+5],a[(int)6e5+5],b[(int)6e5+5],y[(int)6e5+5],r[(int)6e5+5];
bool dead[(int)6e5+5];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(ll i=0;i<n;i++)cin >> a[i];
		for(ll i=0;i<n;i++)cin >> x[i];
		for(ll j=0;j<q;j++)cin >> b[j] >> y[j] >> r[j];
		for(ll i=0;i<q;i++){
			
			for(ll i=0;i<n;i++)dead[i]=0;
			ll s=-1;
//			cerr <<"Find start: "<<endl; 
			for(ll j=0; j < n; j++){
				if(x[j] >= y[i]) {
//					cerr << "find " << x[j] << " >= y[i]" << endl;
					s = j;// 找到第一个坐标大于初始位置y[i]的mob， 
					break;
				}
			}
			if(s == -1){// 找不到 
				cout << b[i] << " ";// 没怪打 
				continue;//直接下个挑战 
			}
			ll time = r[i] - abs(x[s] - y[i]);//减去到达第一个mob所需 
			ll dmg = b[i];
			short dir = 1;
//			cerr <<"start at " << x[s] << "; time = " << time << endl;
			int failcnt=0;
			for(;(s < n && s >= 0) && (time >= 0) && failcnt < 2;){
//				cerr << "reach " << x[s] << " with dir = " << dir << endl;
//				cerr << "[dmg, time] = [" << dmg << ", " << time << "]" << endl;
				
				if(dead[s]){//死的不打 
//					cerr << "just body here..." << endl;
					s+=dir;
					time-=abs(x[s] - x[s-dir]);
					continue;
				}
				if(dmg >= a[s]){//打赢 
//					cerr << "win at " << x[s] << endl;
					dmg += a[s];// 伤害增加
					dead[s] = true;// 死啦 
					failcnt=0;
				}else{
//					cerr << "fail at " << x[s] << endl;
					dir = (dir == 1)?-1:(1);//打不过就掉头 
					failcnt++;
				}
				s+=dir;// 下一只 
				if(s >= n || s < 0){
					break;
				}
				time-=abs(x[s] - x[s-dir]);//减去通勤所需

			}
			cout << dmg << " ";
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
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

29 30 30 29 30 31
*/
/*
0 1
6 3
30 2 1 1 1 1
-6 -4 -2 0 2 4
26 -1 1000
27 -1 1000
28 -1 1000

29 30 31
*/
