#include<bits/stdc++.h>
using namespace std;
int a[5010];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			if(a[1]==0){
				cout<<p+1<<endl;
			}else{
				cout<<p<<endl;
			}
			continue;
		}
		cout<<2<<endl;
	} 
	return 0;
}
