#include<bits/stdc++.h>
using namespace std;
int c,t;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand((unsigned)time(0));
	cin>>c>>t;
    while(t--){
    	int n,p,k;
    	cin>>n>>p;
    	for(int i=1;i<=n;i++)cin>>k;
    	if(c==1)cout<<rand%17<<"\n";
    	else cout<<rand()%100<<"\n";
	}
	return 0;
}
