#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,b,y,r;
int a[500005],x[500005],last_come_killed[500005];
bool kil[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t --){
		int n,q;
		cin>>n>>q;
		int mina = 1e9 + 5;
		for(int i = 1; i <= n; i ++){
			cin>>a[i];
			mina = min(mina,a[i]);
		}
		for(int i = 1; i <= n; i ++)cin>>x[i];
		while(q --){
			cin>>b>>y>>r;
			if(15 <= c && c <= 17){
				for(int i = 1; i <= n; i ++){
					if(a[i] <= b && x[i] - y <= r)b += a[i];
					else break;
				}
				cout<<b<<" ";
				continue;
			}
			if(y > x[n] || b < mina){
				cout<<b<<" ";
				continue;
			}
			for(int i = 0; i <= n; i ++){
				kil[i] = 0;
				last_come_killed[i] = -1;
			}
			int t = 0,cnt_kill = 0,plc;
			bool to = 1;
			for(int i = 1; i <= n; i ++){
				if(y < x[i]){
					plc = i;
					t += x[i] - y;
					break;
				}
			}
			while(t <= r){
				if(b >= a[plc]){
					b += a[plc];
					kil[plc] = 1;
					cnt_kill ++;
				}else{
					if(last_come_killed[plc] == cnt_kill)break;
					to = !to;
					last_come_killed[plc] = cnt_kill;
				}
				if(to){
					int next_plc = plc + 1;
					while(kil[next_plc])next_plc ++;
					if(next_plc > n)break;
					t += x[next_plc] - x[plc];
					plc = next_plc;
				}else{
					int next_plc = plc - 1;
					while(kil[next_plc])next_plc --;
					if(next_plc < 1)break;
					t += x[plc] - x[next_plc];
					plc = next_plc;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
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
4 5 10000000000
*/
