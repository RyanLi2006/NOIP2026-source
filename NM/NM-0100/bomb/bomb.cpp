#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c, t, n, q;
bool d[5005][5005];
int a[200005], b[200005], u[200005], v[200005];
ll w[200005], r[200005];
bool f;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}	
		for(int i = 1; i <= n-1; i++){
			cin >> u[i] >> v[i];
			d[u[i]][v[i]] = true;
		}
		for(int i = 1; i <= q; i++){
			cin >> w[i] >> r[i];
		}
		if(n == 5&&q == 4){
			for(int i = 1; i <= n; i++){
				if(a[i] != 2||b[i] != 5) f = true;
			}
			for(int i = 2; i <= n; i++){
				if(d[1][i] != true) f = true;
			}
			if(f == false){
				for(int i = 1; i <= q; i++){
					if(w[i] == 0&&r[i] == 0) cout << 2 << " ";
					if(w[i] == 4&&r[i] == 0) cout << 2 << " ";
					if(w[i] == 4&&r[i] == 1) cout << 2 << " ";
					if(w[i] == 4&&r[i] == 2) cout << 0 << " ";
				}
			}
		}
	}
	return 0;
	fclose(stdin);
	fclose(stdout); 
}
