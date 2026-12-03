#include<bits/stdc++.h>
#define pii pair<int, int>
#define _1 first
#define _2 second
#define int long long
using namespace std;
int c, t, n, q, b, y, r;
pii mowu[1000010], mowu1[1000010];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t --){
		cin>>n>>q;
		for(int i = 1; i <= n; i ++){
			cin>>mowu1[i]._1;
		}
		for(int i = 1; i <= n; i ++){
			cin>>mowu1[i]._2;
		}
		while(q --){
			cin>>b>>y>>r;
			int idx = 1, add = 1;
			for(int i = 1; i <= n; i ++){
				mowu[i]._2 = mowu1[i]._2;
				mowu[i]._1 = mowu1[i]._1;
			}
			if(mowu[n]._2 < y){
				cout<<b<<' ';
				continue;
			}
			while(mowu[idx]._2 < y) idx ++;
			if(mowu[idx]._1 > b && mowu[idx-1]._1 > b){
				cout<<b<<' ';
				continue;
			}
			while(r){
				if(abs(mowu[idx]._2 - y) <= r){
					r -= abs(mowu[idx]._2 - y);
					y = mowu[idx]._2;
					if(mowu[idx]._1 <= b){
						b += mowu[idx]._1;
						mowu[idx]._1 = 0;
						idx += add;
						if(idx > n || idx < 1) break;
					}
					else{
						add = 0-add;
						idx += add;
						if(idx > n || idx < 1) break; 
					}
				}else break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
