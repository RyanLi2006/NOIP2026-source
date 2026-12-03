#include<bits/stdc++.h>
using gg = long long;
using namespace std;

const gg N = 5e5+5;

struct mons{
	gg a = 0,p = 0;
}ke[N];

gg p[N],dist;
gg c,T,b,y,r,n,q;

// f = 1:x < y,f = -1:x > y;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> c >> T;
	
	while(T--){
		cin >> n >> q;
		for(gg i = 1;i <= n;++i){
			cin >> ke[i].a;
		}
		for(gg i = 1;i <= n;++i){
			cin >> ke[i].p;
		}
		for(gg i = 1;i <= q;++i){
			dist = 0;
			cin >> b >> y >> r;
			ke[n + 1].a = -b,ke[n + 1].p = y,p[n + 1] = y;
			sort(p + 1,p + n + 2);
			gg pos = y;
			gg nxt = -1;
			gg op = 1;
			while((nxt = (upper_bound(p + 1,p + n + 2,pos,[op](gg x,gg y){
				return op * (x - y) < 0;
			}) - p)) != n + 2 && dist <= r){
				if(ke[nxt].a != -1){
					dist += abs(ke[pos].p - ke[nxt].p);
					if(ke[nxt].a <= b){
						b += ke[nxt].a;
						ke[nxt].a = -1; 
					}else{
						op = -op;
					}
				}
				pos = nxt;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	
	return 0;
}
