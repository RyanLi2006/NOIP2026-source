#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,a,n,p;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a;
		}
		for(int i=n-1;i>=1;i++){
			n=n*i;
		}
		cout<<n<<"\n";
	}
	return 0;
}

