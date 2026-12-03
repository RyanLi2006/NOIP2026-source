#include <bits/stdc++.h>
#define int long long
#define fir first
#define sec second
#define maxn 5010
#define pii pair<int,int>
#define IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;
int c,T;
int n,Q;
struct node{
	int a,y,t,num;
}q[maxn];
int a[maxn];
int x[maxn];
bool cmp(node x,node y){
	return x.y < y.y;
}
void work(int p){
	int now = q[p].y,at = q[p].a,tim = q[p].t;
	int pos = lower_bound(x + 1,x + n + 1,now) - x;
	int ll = pos,rr = pos - 1;
//	cout << pos << endl;
	while(1){
		if(rr == n || x[rr + 1] - now > tim){
			break;
		}
		while(rr + 1 <= n){
			if(at >= a[rr + 1] && x[rr + 1] - now <= tim){
				rr++;
				at += a[rr];
				tim -= x[rr] - now;
				now = x[rr];
			}else{
				break;
			}
		}
		if(rr == n){
			break;
		}
		while(ll - 1 >= 1){
			if(at >= a[ll - 1] && now - x[ll - 1] <= tim){
				ll--;
				at += a[ll];
				tim -= now - x[ll];
				now = x[ll];
			}else{
				break;
			}
		}
		if(ll == 1 || rr == n || a[rr + 1] > at || x[rr + 1] - now > tim){
			break;
		}
	}
	cout << at << " ";
}
void solve(){
	cin >> n >> Q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	for(int i = 1;i <= Q;i++){
		cin >> q[i].a >> q[i].y >> q[i].t;
		work(i); 
	}
	cout <<endl;
}
signed main(){
	IO;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		solve();
	}
}

