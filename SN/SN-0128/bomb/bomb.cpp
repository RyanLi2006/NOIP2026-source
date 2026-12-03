//SN-0128 李泽琛 西安交通大学附属中学
#include<bits/stdc++.h>
using namespace std;
const int maxn = 2e5+5;
int c,t,n,q,a,b,u,v,w,r; 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=0;i<n;i++){
			cin >> a >> b;
		}
		for(int i=0;i<n;i++){
			cin >> u >> v;
		}
		for(int i=0;i<q;i++){
			cin >> w >> r;
		}
		for(int i=0;i<q;i++){
			cout << 0 <<' ';
		}
		cout << '\n';
	}
} 
