#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 7;

int c, t;
int n, q;

int a[N];
int x[N];
int suf[N];
int minst1[N],minst2[N];
int dis[N];
vector<int> rb;


int b,y;
ll r;


//main
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int kkksc03 = 0; kkksc03 < t; ++kkksc03){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
		}
		for(int i = 1; i <= n; ++i){
			cin >> x[i];
		}
		
		
		for(int i = 1 ; i <= n; ++i){
			suf[i] = a[i] + suf[i - 1];
		}
		for(int i = 1; i <= n; ++i){
			minst1[i] = max(a[i] - suf[i - 1], minst1[i - 1]);
		}
		for(int i = n; i > 0; --i){
			minst2[i] = max(a[i] - (suf[n] - suf[i]), minst2[i + 1]);
		}
		
		for(int i = 0; i < q; ++i){
			cin >> b >> y >> r;
			auto tmp = lower_bound(x + 1, x + n + 1, y);
			if(tmp == x + n + 1){
				cout << b << " ";
				continue;
			}
			int id =  tmp - x + 1;
			bool tow = 1;
			bool isend = 0;
			if(r < x[id] - b){
				cout << b << " ";
				continue;
			}
			
			
			int cur = 0;
			if(b >= a[id]){
				 b += a[id];
				 rb.push_back(id);
				 ++cur;
			}  
			else {
				tow = 0;
				rb.push_back(id);
				cur ++;
			}
			
			r -= x[id] - b;
			
			while(r > 0){
				if(tow == 1){
					int htst = b - suf[rb[cur]];
					auto tmp2 = lower_bound(minst1 + 1, minst1 + n + 1, htst);
					if(tmp2 == minst1 + n + 1){
						if( r <  x[n] - x[ rb[cur] ]){
							int mxt = r + x[rb[cur]];
							int idx = upper_bound(x+ 1, x + n + 1, mxt) - x - 1;
							cout << b + (-suf[rb[cur]]+suf[ idx]) << " ";
							isend = 1;
							break;
						}
						else {
							cout << b + (-suf[rb[cur]] + suf[x[n]]) << " ";
							isend = 1;
							break;
						}
					}
					
					int idxx = tmp2 - x;
					if( r <  x[idxx] - x[ rb[cur] ]){
						int mxt = r + x[rb[cur]];
						int idx = upper_bound(x+ 1, x + n + 1, mxt) - x - 1;
						cout << b - suf[rb[cur]] + suf[ idx] << endl;
						isend = 1;
						break;
					}
					else {
						b += - suf[rb[cur]] + suf[idxx];
						r -= x[idxx] - x[ rb[cur] ];
						rb.push_back(idxx),cur++;
						tow  = 0;
					}
					
					
				}
				else{
					
					int htst = b - (suf[n] - suf[rb[cur] - 1]);
					auto tmp2 = lower_bound(minst2 + 1, minst2 + n + 1, htst, greater<int>());
					if(tmp2 == minst2 + n + 1){
						if( r <  x[rb[cur]]){
							int mxt = x[rb[cur]] - r;
							int idx = upper_bound(x + 1, x + n + 1, mxt) - x;
							cout << b + (-suf[idx - 1] + suf[cur - 1]) << " ";
							isend = 1;
							break;
						}
						else {
							cout << b + suf[rb[cur] - 1] <<" ";
							isend = 1;
							break;
						}
					}
					
					int idxx = tmp2 - x;
					if( r < x[ rb[cur] ]){
						int mxt = x[rb[cur]] - r;
						int idx = upper_bound(x+ 1, x + n + 1, mxt) - x;
						cout << b + suf[rb[cur] - 1] - suf[idx - 1] << " ";
						isend = 1;
						break;
					}
					else {
						b += suf[rb[cur] -1] - suf[idxx - 1];
						r -= -x[idxx] + x[ rb[cur] ];
						rb.push_back(idxx),cur++;
						tow  = 1;
					}
					
				}
			}
			if(!isend){
				cout << b << " ";
			}
		cout << endl;
		}
	}
	return 0;
}
