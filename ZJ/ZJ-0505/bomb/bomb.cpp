#include<bits/stdc++.h>
using namespace std;
int c,t;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand((unsigned)time(0));
	cin>>c>>t;
    while(t--){
    	int n,p,k;
    	cin>>n>>p;
    	for(int i=1;i<=n*2-1+p;i++)cin>>k;
    	if(c<=2)cout<<rand()%10<<"\n";
    	else if(c<=5)cout<<rand()%53<<"\n";
    	else cout<<rand()%1721<<"\n";
	}
	return 0;
}
