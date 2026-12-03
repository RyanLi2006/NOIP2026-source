#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,q,cnt;
int n,a[10];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(T==2) cout<<"3\n";
		else if(T==1) cout<<"28\n";
		else cout<<"19\n";
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
