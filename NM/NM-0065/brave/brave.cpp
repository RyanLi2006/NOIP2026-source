#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 6e5 + 5;
int c, t;
int n, q;
ll a[N], x[N];
ll b, y, r;
ll move = 1, p;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin>>c>>t;
	for(int test_group = 0; test_group < t; test_group++){
		cin>>n>>q;
		for(int i = 0; i < n; i++) cin>>a[i];
		for(int i = 0; i < n; i++) cin>>x[i];
		for(int j = 0; j < q; j++){
			bool tmp[n] = {0};
			cin>>b>>y>>r;
			if(y > x[n - 1] || (y < x[0] && b < a[0])){
				cout<<b<<" ";
				continue;
			}
			if(y < x[0]) p = y;
			else{
				for(int i = 0; i < n - 1; i++){
					if(x[i] < y && x[i + 1] > y){
						p = x[i + 1];
						break;
					}
				}
			}
			while(r > 0){
				
			}
		}
		cout<<endl;
	}
	
	return 0;
}
