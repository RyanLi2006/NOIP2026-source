#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,p,a[5010],ans;
int main()
{
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
	cin>>c>>t; 
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
		cin>>a[i];
		ans+=2*i;	
		}
		cout<<ans%1000000007;
	}
	return 0;
 }//325
