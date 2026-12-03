#include<bits/stdc++.h>
using namespace std;

const int maxn = 5e5+5;

int c,t,a[maxn],x[maxn];
map<int,int> mp; 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=n;i++){
			mp[x[i]] = a[i];
		}
		for(int i=1;i<=q;i++){
			int w,pos,t,d = 1;
			cin >> w >> pos >> t;
			for(int i=1;i<=t;i++){
				pos = pos + d;
				if(w >= mp[pos]){
					w += mp[pos];
					mp[pos] = 0;
				}
				else d = (-1)*d;
			}
			cout << w << " ";
		}
		cout << "\n";
	}
	return 0;
}

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
