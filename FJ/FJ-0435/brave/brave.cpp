#include<bits/stdc++.h>
#define int long long
using namespace std;

struct monster{
	int a,x,tag = 0;
};

bool cmpx(monster a, monster b){
	return a.x < b.x;
}

bool cmpa(monster a,monster b){
	return a.a < b.a;
}

void solve(){
	int n,q;
	cin>>n>>q;
	vector<monster> m(n + 5);
	
	for(int i = 0; i < n; i++)cin>>m[i].a;
	for(int i = 0; i < n; i++)cin>>m[i].x;
	
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		
		if(y > m[max_element(m.begin(),m.begin() + n,cmpx) - m.begin()].x){
			cout<<b<<" ";
			continue;
		}
		
		if(b < m[min_element(m.begin(),m.begin() + n,cmpa) - m.begin()].a){
			cout<<b<<" ";
			continue;
		}
		int pos = 0;
		while(m[pos].x < y)pos++;
		bool fwd = true;
		
		while(r >= 0){
			if(fwd){
				if(m[pos].x - y <= r) r -= m[pos].x - y;
				else break;
				y = m[pos].x;
				if(m[pos].a <= b)b += m[pos].a;
				else fwd = !fwd;
			}
			else{
				if(y - m[pos].x <= r) r -= y - m[pos].x;
				else break;
				y = m[pos].x;
				if(m[pos].a <= b)b += m[pos].a;
				else fwd = !fwd;
			}
			m[pos].tag = 1;
//			if(m[pos + 1].a > b && m[pos - 1].a > b){
//				cout<<b<<" ";
//				break;
//			}
			if(fwd){
				while(pos <= n && m[pos].tag)pos++;
				if(pos >= n && m[pos].tag)break;
			}
			else {
				while(pos >= 0 && m[pos].tag)pos--;
				if(pos < 0 && m[pos].tag)break;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
