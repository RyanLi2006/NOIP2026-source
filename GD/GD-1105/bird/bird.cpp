#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5007, P = 1e9 + 7;
int Case, Task;
int n;
ll p;
int a[N];
int b[N];
void dfs(int now){
	if(now > n){
		
	}
	for(int i = 0; i <= n; i++){
		b[now] = i;
		dfs(now + 1);
	} 
}
void Main(){
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	if(Case <= 2){
		
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> Case >> Task;
	while(Task--) Main();
	return 0;
}

