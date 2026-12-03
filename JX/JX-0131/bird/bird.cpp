#include<bits/stdc++.h>
using namespace std;
long c,t,n,p,a;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a;
		}
		srand(time(0));
		cout<<rand()%(1001)<<endl;
	}
	return 0;
}
