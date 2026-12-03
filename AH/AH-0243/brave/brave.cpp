#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , t;
	cin >> c >> t;
	for(int i = 1 ; i <= t ; i++){
		int n , q;
		cin >> n >> q;
		int a[n + 1],x[n + 1];
		for(int i = 1 ; i <= n ; i++){
			cin>>a[i];
		}
		for(int i = 1 ; i <= n ; i++){
			cin>>x[i];
		}
		for(int i = 1 ; i <= q ; i++){
			int b,y,r;
			cin>>b>>y>>r;
			int id = 0;
			for(int i = 1 ; i <= n ; i++){
				if(x[i]>y){
					id=i;
					break;
				}
			}
			if(id==0){
				cout<<b<<" ";
				continue;
			}
			int fx = 1;
			while(r>=0){
				if(fx*(x[id]-y)>=r){
					if(b<=a[id]){
						b+=a[id];
						a[id]=0;
						r -= fx*(x[id]-y);
						id+=fx;
					}
					else{
						fx *= -1;
						r -= fx*(x[id]-y);
						id+=fx;
					}
				}
				else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
