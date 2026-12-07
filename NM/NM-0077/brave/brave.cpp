#include<bits/stdc++.h>
using namespace std;
#define Maxn 500005
#define ll long long 
ll monster_strike[Maxn],monster_x[Maxn];
ll z[Maxn],ans;
ll v[Maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		int n,q;
		cin >> n >> q;
		memset(z,0,sizeof(z));
		for(int j=1;j<=n;j++)
			cin >> monster_strike[j];
		for(int j=1;j<=n;j++){
			cin >> monster_x[j];
			z[monster_x[j]] = monster_strike[j];
			v[monster_x[j]] = 1;
		}
		for(int m=1;m<=q;m++){
			for(int j=1;j<=n;j++)
				v[monster_x[j]] = 1;
			bool direction = true;
			ll b,y,r;
			cin >> b >> y >> r;
			while(r--){
				if(y > monster_x[n] || y < monster_x[1]){
					break;
					ans = b;
				}
				if(direction){
					y++;
					if(v[y] && z[y] != 0){
						if(b >= z[y]){
							b += z[y];
							v[y] = 0;
							ans = b;
						}
						else
							direction = false;
					}
				}
				else{
					y--;
					if(v[y] && z[y] != 0){
						if(b>=z[y]){
							b += z[y];
							v[y] = 0;
							ans = b;
						}
						else
							break;
					}
				}
			}
			cout << ans << " ";
		}
		cout << endl; 
	}
	return 0;
}
