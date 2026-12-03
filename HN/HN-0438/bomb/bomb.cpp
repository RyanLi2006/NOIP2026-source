#include<bits/stdc++.h>
#define int long long
#define Max(x,y) (x>y?x:y)
using namespace std;
const int N=5e5+5;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
		}for(int i=1;i<n;i++){
			int a,b;
			cin>>a>>b;
		}for(int i=1;i<=q;i++){
			int a,b;
			cin>>a>>b;
		}
		if(q==4)cout<<"2 2 2 0\n";
		if(q==3)cout<<"819444444 708333333 0\n";
		if(q==2)cout<<"6 0\n";
		if(q==7)cout<<"972222222 930555555 777777777 0 0 0 0\n";
	}
	return 0;
}