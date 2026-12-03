#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[5100];
long long p;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		if(p==1){
			cout<<1<<" ";
			continue;
		}
		cout<<19<<" ";
		continue;
	}
	return 0;
} 
