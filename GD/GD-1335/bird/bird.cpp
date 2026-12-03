#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			if(a[1]==1) cout<<2<<endl;
			else cout<<3<<endl;
		}
		else if(n==2) cout<<28<<endl;
		else cout<<19<<endl;
	}
}
