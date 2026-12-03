#include<bits/stdc++.h>
using namespace std;
signed main(){
	freopen("test.txt","w",stdout);
	int T=1000;
	cout<<"0 "<<T<<"\n";mt19937 rd(time(0));
	while(T--){
		int n=4,p=1;
		cout<<n<<" "<<p<<"\n";
		for(int i=1;i<=n;i++) cout<<rd()%(n+1)<<" \n"[i==n];
	}
	return 0;
}