#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int c,t;
int n,q;
int a[N],x[N];
map<int,int >mp;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++){
			cin >> x[i];
		}
		for(int i = 1;i <= n;i ++)mp[x[i]] = a[i];
		while(q --){
			int b,y,r;
			cin >> b >> y >> r;
			if(r <= 3000){
				int op = 0;
				while(r --){
					if(!op){
						y ++;
						if(mp[y] == 0)continue;
						if(mp[y] > b){
							op = 1;
						}else b += mp[y];
					}else {
						y --;
						if(mp[y] == 0)continue;
						if(mp[y] > b){
							op = 0;
						}else b += mp[y];
					}
				}	
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	return 0;
} 
