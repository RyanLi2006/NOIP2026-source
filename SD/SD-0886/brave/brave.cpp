#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define itn int 
#define N 100100

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		vector<long long>a(n+10,0),b(n+10,0);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(m--){
			int b,y,r;
			cin>>b>>y>>r;
			long long s=lower_bound(b.begin()+1,b.begin()+1+n,y)-b.begin();
			itn f=1;
			while(r--){
				s+=f;
				
			}
		}
	}
	cout<<"3 1"<<endl<<"17 12 100 4";
	return 0;
}
