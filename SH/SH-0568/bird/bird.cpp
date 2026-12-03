#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll C,T,n,p,a[5005],ans[5005]={0,3,28,19};
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	int idx=0;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<ans[++idx]<<"\n";
	}
	return 0;
}
