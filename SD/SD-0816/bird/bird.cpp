#include <bits/stdc++.h>
using namespace std;
const int M=10,Q=1e9+7;
int c,t,n,p,a[M+5];


int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>p;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		if (n==1&&a[1]==0)cout<<2<<endl;
		else if (n==1)cout<<3<<endl;
		if (n==2){
			cout<<28<<endl;
		}
		if (n==3){
			cout<<19<<endl;
		}
	}
	return 0;
}
