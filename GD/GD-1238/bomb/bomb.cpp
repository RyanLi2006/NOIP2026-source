#include<bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

struct node{
	int a,b;
} ob[N];

bool cmp(node x,node y){
	return x.b > y.b;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	while(t --){
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> ob[i].a >> ob[i].b;
		sort(ob + 1,ob + 1 + n,cmp);
		for(int i = 1;i < n;i ++){
			int u,v;
			cin >> u >> v;
		}
		while(q --){
			int w,r;
			cin >> w >> r;
			cout << ob[min(ob.size() - 1,w + r)].b << ' ';
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
