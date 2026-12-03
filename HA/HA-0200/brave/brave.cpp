#include<bits/stdc++.h>
using namespace std;
int c,t;
vector<int> p;
map<int,int> x;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int m;
			cin>>m;
			p.push_back(m);
		}
		for(int i=1;i<=n;i++){
			int m;
			cin>>m;
			x[m]=p[i];
		}
		while(q--){
			int b,y,r;
			bool vis=1;
			cin>>b>>y>>r;
			for(int i=1;i<=r;i++){
				if(vis){
					y++;
				}
				else{
					y--;
				}
				if(x[y]){
					if(x[y]>b){
						vis=!vis;
					}
					else{
						b+=x[y];
					}
				}
			}
			cout<<b;
		}
		p.clear();
		x.clear();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/ 
