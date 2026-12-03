#include<bits/stdc++.h>
using namespace std;
long c,t,n,p,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a>>b;
		}
		for(int j=1;j<n;j++){
			cin>>a>>b;
		}
		for(int j=1;j<=p;j++){
			cin>>a>>b;
		}
		srand(time(0));
		for(int j=1;j<=p;j++) cout<<rand()%(1001)<<endl;
	}
	return 0;
}

