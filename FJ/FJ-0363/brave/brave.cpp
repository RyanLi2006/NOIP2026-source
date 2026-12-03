#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;

int n,q,b,y,r,sa[N];
struct node{
	int l,r;
}mon[N];

void solve(){
	cin >> n >> q;
	vector<int> a,x,nb;
	for(int i=0;i<n;i++){
		int aa;
		cin >> aa;
		if(i)sa[i] = sa[i-1] + aa;
		else sa[i] = aa;
		a.push_back(aa);
	}
	for(int i=0;i<n;i++){
		if(i)nb.push_back(max(nb[i-1],a[i] - sa[i-1]));
		else nb.push_back(a[i]);
		int xx;
		cin >> xx;
		x.push_back(xx);		
	}
	while(q--){
		cin >> b >> y >> r;
		if(y > x[n-1]){
			cout << b << " ";
			continue;
		}
		if(y < x[0]){
			int bu = upper_bound(nb.begin(),nb.end(),b)-nb.begin();
			int xu = upper_bound(x.begin(),x.end(),y+r)-x.begin();
			int it = min(bu,xu)-1;
			if(it==-1){
				cout << b << " ";
			}else{
				cout << b + sa[it] << " ";
			}
			continue;
		}
		for(int i=0;i<n;i++){
			mon[i].l = i-1;
			mon[i].r = i+1;
		}
		int next = upper_bound(x.begin(),x.end(),y)-x.begin();
//		cout << next << " ";
		int di = 1;
		while(r){
//			cout << y << " ";	
			int ne = (x[next] - y)*di;
			int bdi = di;
			if(ne > r){
				break;
			}
			r -= ne;
			if(b >= a[next]){				
				b += a[next];
				y = x[next];
				if(mon[next].l != -1)mon[mon[next].l].r = mon[next].r;
				if(mon[next].r !=  n)mon[mon[next].r].l = mon[next].l;
			}
			else {
				di *= -1;
				if(di == 1){
					y = x[next]-1;					
				}else{
					y = x[next]+1;					
				}			
			}
			if(di == 1){				
				next = mon[next].r;
			}else{				
				next = mon[next].l;
			}			
			if(next == n || next == -1)break;
			if(bdi != di && a[next] > b)break;
		}
		cout << b << " ";
	}
	cout << '\n';
	return;
}

signed main(){	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T = 1,c;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
