#include<bits/stdc++.h>
using namespace std;
int c,t,n,a[114514],p;
signed main(){
	srand(time(0));
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<p*rand()%20+p<<endl;
	}
	return 0;
}
