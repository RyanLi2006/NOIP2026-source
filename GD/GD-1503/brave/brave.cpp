#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(n) cout << #n << " = " << n << "\n";
#define deb(n) cout << #n << " = " << n << "    ";
#define div() cout << "\n---------------------\n";
int n,q;int b,y,r;
int a[500005],x[500005];
map<int,int>vis;
map<int,bool>tmp;
inline void play(){
	int pos = y,dir = 1;int att = b;
	for(int i = 1;i <= r;i++){
		pos += dir;
		if(vis[pos] && !tmp[pos]){
			if(vis[pos] > att){
				dir = -dir;
			}
			else{
				att += vis[pos];
				tmp[pos] = 1;
			}
		}
	}
	cout << att << " ";
}
inline void work(){
	cin >> n >> q;vis.clear();
	for(int i = 1;i <= n;i++){cin >> a[i];}
	for(int i = 1;i <= n;i++){cin >> x[i];vis[x[i]] = a[i];}
	for(int i = 1;i <= q;i++){
		cin >> b >> y >> r;
		tmp.clear();
		play();
	}
	cout << "\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin >> c >> t;
	while(t--){work();}
	return 0;
}
