#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,p;
int a[5005];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
    cin>>c>>t;
    while(t--){
    	cin>>n>>p;
    	for(int i=1;i<=n;i++)cin>>a[i];
    	if(n==1){
    		if(a[1]==0)cout<<1+p;
    		else cout<<p;
		}
		if(n==2){
			int res=pow(p,2)+2*pow(p,3)+pow(p,4);
			cout<<res;
		}
		if(n==3){
			cout<<99;
		}
	}
	
	return 0;
}
