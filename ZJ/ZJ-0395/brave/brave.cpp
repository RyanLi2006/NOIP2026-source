/*
既然写不出来
那就用 NOIP 总分不到 200
换我 30 抽出小刻不歪 
hhh 
*/
#include<bits/stdc++.h>
#define int long long
//#define asd (q ? cout<<" ", void() : void())
using namespace std;

const int N = 5e5+5;

int c, t, n, q;
int vis[N];
map<int, int> mp;

struct node{
	int x, a, pre, nxt, prew, nxtw;
	bool operator < (const node& oth) const{
		return x < oth.x;
	}
}mon[N];

signed main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin>>c>>t;
	int cnnc = 1;
	while(t--){
		mp.clear();
		cin>>n>>q;
		for(int i = 1; i <= n; i++)cin>>mon[i].a, mon[i].pre = i - 1, mon[i].nxt = i + 1;
		for(int i = 1; i <= n; i++)cin>>mon[i].x, mp[mon[i].x] = i;
		for(int i = 1; i <= n; i++)mon[i].prew = mon[i].x - mon[i-1].x, mon[i].nxtw = mon[i+1].x - mon[i].x;
		mon[1].prew = mon[n].nxtw = LLONG_MAX;
		
		while(q--){
			int b, y, r, ah = 1;
			cin>>b>>y>>r;
			if(y > mon[n].x){cout<<b<<" ";continue;}
			if(y < mon[1].x && b < mon[1].a){cout<<b<<" ";continue;}
			if(y < mon[1].x && (mon[1].x - y) > r){cout<<b<<" ";continue;}
			for(int i = 1; i <= n; i++)vis[i] = 0;
			
			int id = 0;
			for(int i = 1; i <= n; i++){
				if(mon[i].x > y){
					id = i;
					break;
				}
			}
			
			if(id == 0 || r < (mon[id].x - y)){cout<<b<<" ";continue;}
			r -= mon[id].x - y;
			while(r >= 0){
				int cl = -1;
				if(ah == -1)for(int i = id+1; i <= n; i++)if(!vis[i]){cl = i;break;}
				else for(int i = id-1; i >= 1; i--)if(!vis[i]){cl = i;break;}
				if(cl != -1 && b < mon[id].a && b < mon[cl].a)break;
				
				if(vis[id]){
					if(ah == -1){
						if(r < mon[id].prew)break;
						r -= mon[id].prew;
						id = mon[id].pre;
					}else{
						if(r < mon[id].nxtw)break;
						r -= mon[id].nxtw;
						id = mon[id].nxt;
					}
					continue;
				}
				if(b < mon[id].a){
					if(ah == 1){
						ah = -1;
						if(r < mon[id].prew)break;
						r -= mon[id].prew;
						id = mon[id].pre;
					}else{
						ah = 1;
						if(r < mon[id].nxtw)break;
						r -= mon[id].nxtw;
						id = mon[id].nxt;
					}
				}else{
					b += mon[id].a;vis[id] = 1;
					if(ah == -1){
						if(r < mon[id].prew)break;
						r -= mon[id].prew;
						id = mon[id].pre;
					}else{
						if(r < mon[id].nxtw)break;
						r -= mon[id].nxtw;
						id = mon[id].nxt;
					}
				}
			}
//			if(r == 0)b += (mon[id].a <= b ? mon[id].a : 0);
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

