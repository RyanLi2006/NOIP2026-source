#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5+10;
int line[N], x[N];
int a[N];
int monster[N];
struct node{
	int b, x, y;
}p[N];
void solve(){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= n; i++)
		cin >> line[i];
	for(int i = 1; i <= n; i++)
		cin >> x[i];
	while(q--){
		for(int i = 1; i <= n; i++)
			monster[i] = x[i]+1e9;
		for(int i = 1; i <= n; i++)
			a[i] = line[i];
		/*cout <<"--"<<endl;
		for(int i = 1; i <= n; i++){
			cout << monster[i] << " ";
		}
		cout << endl;
		cout << "--" <<endl;*/
		int b, y, r;
		cin >> b >> y >> r;
		y+=1e9;
		bool flag = 0, stop = false;
		for(int i = 1; i <= r; i++){
			//if(y > x[n] || y < x[1]) break;
			//cout << "Y = " << y << endl;
			if(stop) break;
			if(!flag){
				y++;
				for(int j = 1; j <= n; j++){
					if(monster[j] == y && a[j] != 0){
						if(a[j] <= b){
							b += a[j];
							a[j] = 0;
							//cout<<b<<" = happy and X = " <<monster[i]<<" -- attack = "<<a[j]<<endl;
							//cout << a[j] << " + " << monster[j]-1e9 << endl;
							//cout << "y = " << y - 1e9 << endl;
							break;
						}else{
							flag = 1;
							bool need = true;
							/*if(a[j-1]>b){
								stop = true;
							}*/
							for(int t = j; t >= 1; t--)
								if(a[t] <= b){
									need = false;
									break;
								}
							if(need){
								stop = true;
							}
							break;
						}
					}
				}
			}else{
				y--;
				for(int j = 1; j <= n; j++){
					if(monster[j] == y && a[j] != 0){
						if(a[j] <= b){
							b += a[j];
							a[j] = 0;
							//cout<<b<<" = happy and X = " <<monster[i]<<" -- attack = "<<a[j]<<endl;
							break;
						}else{
							flag = 0;
							bool need = true;
							/*if(a[j+1] > b){
								stop = true;
							}*/
							for(int t = j; t <= n; t++){
								if(a[t] <= b){
									need = false;
									break;
								}
							}
							if(need){
								stop = true;
							}
							break;
						}
					}
				}
			}
		}
		//cout << b << endl;
		cout << b << " ";
	}
	cout << endl; 
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
