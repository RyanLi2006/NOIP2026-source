#include<bits/stdc++.h>
using namespace std;

int c,t;

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cerr<<t<<endl;
		int n,q;
		cin>>n>>q;
			map<int, int> mp;
			int attack[100009];
			int enemy[100009];
			int b,y,r;

			for (int i=0;i<n;i++){
				cin>>attack[i];
			
			}
			cerr<<"attact_ready"<<endl;
			for (int i=0;i<n;i++){
				cin>>enemy[i];
			}
			for (int i=0;i<n;i++){
				mp[enemy[i]] = attack[i];
			}
			for(int j = 0;j<q;j++){
			cin>>b>>y>>r;
			int st_x = enemy[y];
			bool side = 1;
			for (int i=0;(i<=r);i++){
				if (!mp[y]){
					y+=side;
					continue;
				}
				if(mp[y]>b){
					side = -1;
					y+=side;
					cerr<<"fight_failed"<<endl;
					continue;
				}
				b+=mp[y];
				mp.erase(y);
				y+=side;
				
		}
			cerr<<"okay"<<endl;
			cout<<b<<' ';
		}	
		cout<<endl;
	}
	return 0;
}
