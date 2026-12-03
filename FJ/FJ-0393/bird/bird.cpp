#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p;
int x; 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)  cin>>x;
		cout<<pow(n,n)-n*n+1<<endl; 
	}
	return 0;
}
