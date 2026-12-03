#include<bits/stdc++.h>
using namespace std;

int mv , sd , n , q;
vector<int>e[200005];
int a[200005] , b[200005];
int vis[200005];
int dep[200005];
int d[200005];
//
//void make(int x , int f){
//	dep[x] = dep[f] + 1;
//	
//	for(int v:e[x]){
//		make(v , x);
//	}
//}
//
//int che[200005]; 
//int getnum(){
//	memset(che , 0 , sizeof(che));
//	int ans = 0;
//	queue<int>q2;
//	for(int i = 1;i <= n;i++){
//		if(chose[i]){
//			q2.push(i);
//			che[i] = 1;
//		}
//	}
//	
//	while(!q2.empty()){
//		int u = q2.front();
//		q2.pop();
//		for(int v:e[u]){
//			if(dep[v] > dep[u]){
//				ans++;
//				if(!che[v]){
//					q2.push(v);
//				}
//			}
//		}
//	}
//	
//	if(ans > move){
//		return 1e18;
//	}
//	return 91;
//} 
//
//int ans = 1e9;
//queue<int>q;
//int chose[200005];
//void try(){
//	if(!q.empty()){
//		int u = q.front();
//		chose[u] = 1;
//		ans = min(getnum() , ans);
//		try();
//		chose[u] = 0;
//		
//		for(int v:e[u]){
//			if(!vis[v] && dep[v] < dep[u]){
//				vis[v] = 1;
//				q.push(v);
//			}
//		}
//		try();
//	}
//	return;
//}

int main(){
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int c , tim;
	cin >> c >> tim;
	
	for(int hjm = 1;hjm <= tim;hjm++){
		cin >> n >> q;
		
		int maxx = 0;
		for(int i = 1;i <= n;i++){
			cin >> a[i] >> b[i];
			maxx = max(maxx , b[i]);
		}
		
		for(int i = 1;i < n;i++){
			int x , y;
			cin >> x >> y;
			d[x]++ , d[y]++;
			e[x].push_back(y);
		}
//		
//		make(1 , 0);
//		
//		for(int i = 1;i <= n;i++){
//			if(d[i] == 1){
//				q.push(i);
//				vis[i] = 1;
//			}
//		}
//		
//		try();
//		cout<<ans;

		for(int i = 1;i <= q;i++){
			cin >> mv >> sd;
			if(mv + sd > n*2){
				cout<<0<<" ";
			}else{
				cout<<maxx<<" ";
			}
		}
	}
	return 0;
}
