#include<iostream>
#include<map>
using namespace std;

int c,t,n,q,b,y,arr[500005];
long long r;

map<int,int> mp;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mp.clear();
		int x;
		for(int i=1;i<=n;i++){
			cin>>x;
			arr[i]=x;
		}
		for(int i=1;i<=n;i++){
			cin>>x;
			mp[x]=arr[i];
		}
		while(q--){
			cin>>b>>y>>r;
			cout<<y;
		}
	}
	
	return 0;
}
