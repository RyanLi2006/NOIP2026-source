#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10 , M = 5e6;
long long r , a[N] , b[M] , g , w , t ,c ,T , ans , ang , tim , wa , n , m;
bool f = 0;
int main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	
	cin >> c >> T;
	for(int q = 1 ; q <= T; q++){
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
		}
		for(int i = 1 ; i <= n ; i++){
			cin >> c;
			b[c] = a[i];
		}
		for(int p = 1; p <= m ; p++){
			cin >> g >> w >> t;
			tim++;
			wa = 1;
			while(true){
				w +=wa;
				if(b[w] <=g){
					g += b[w];
					b[w] = 0;
					tim++;
				}else{
					if(wa = 1){
						wa = -1;
					}else{
						wa = 1;
					}
				}
				if(tim > t){
					cout << g <<" ";
					break;
				}
			}
		}
		cout << endl;
	}
	return 0;
}
