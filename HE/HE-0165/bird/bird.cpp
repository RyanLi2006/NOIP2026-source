#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			if(a[1]==0)cout<<1+p<<endl;
			if(a[1]==1)cout<<p<<endl;
	}
	return 0; 
}

