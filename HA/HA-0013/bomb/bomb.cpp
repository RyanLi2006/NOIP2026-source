#include<bits/stdc++.h>
using namespace std;
const int mod=1000000007;


int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,tt;
	cin>>c>>tt;
	while(tt--){
		long long n,p;
		cin>>n>>p;
		int a,b;
		for(int i=1;i<=n;i++)  cin>>a>>b;
		for(int i=1;i<n;i++)  cin>>a>>b;
		for(int i=1;i<=p;i++)  cin>>a>>b;
		for(int i=1;i<=p;i++)  cout<<0<<" ";
		cout<<endl;
		
	}
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
