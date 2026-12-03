#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;
int c,t;
int a[N],x[N];
map<int,int> mp;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		mp.clear();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mp[x[i]]=a[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int dt=1;//1为正 -1为负
			int last=-1;
			for(int i=1;i<=r;i++){
				y+=dt;
				if(mp.find(y)==mp.end()){
					continue;
				}
				if(mp[y]<=b){
					b+=mp[y];
					mp[y]=0;
				}else{
					dt*=-1; 
					if(last==b) break;
					last=b;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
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
