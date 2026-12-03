#include <bits/stdc++.h>
using namespace std;
#define int long long
int tid,t;
void run1(){
	int n, q;
	cin>>n>>q;
	vector<int> a(n),x(n);
	for(int i= 0; i < n; i++){
		cin>>a[i];
	}
	for(int i = 0; i <n; i++){
		cin>>x[i];
	}
	for(int cur_id = 0; cur_id < q; cur_id++){
		int b, y, r;
		cin>>b>>y>>r;
		int j = 0;
		int tot = 0;
//		cout<<y<<endl;
		int rcp = upper_bound(x.begin(),x.end(),y) - x.begin()-1;
		int lcp = rcp+1;
//		cout<<cp<<endl;
		if(rcp >= 0 and y > x.back()){
			cout<<b<<' ';
			continue;
		}
		int dir= 1;
		int prev_deflect = -2;
		int prev = y;
		while(true){
			
			int cur,cid;
			if(dir == 1){
				rcp += dir;
				if(rcp >= n){
					break;
				}
				cur = x[rcp];
				cid = rcp;
			}
			else{
				lcp += dir;
				if(lcp <0){
					break;
				}
				cur = x[lcp];
				cid = lcp;
			}
			tot += abs(cur-prev);
//			cout<<tot<<endl;
			if(tot > r) break;
			if(a[cid] <= b){
				b += a[cid];
			}
			else{
				if(dir == 1){
					rcp -= dir;
				}
				else{
					lcp -= dir;
				}
				dir *= -1;
//				cout<<tot<<endl;
				if(prev_deflect == j-1) break;
				prev_deflect = j;
			}
			prev = cur;
			j++;
			
		}
		cout<<b<<' ';
		
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>tid>>t;
	if(tid <= 9){
		for(int i = 0; i <t; i++){
			run1();
		}
		
	}
}