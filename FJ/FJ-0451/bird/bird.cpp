#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;
int c,t,n,q,a[50005];
int main(){
  	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
   cin>>c>>t;
   while(t--){
   	  cin>>n>>q;
   	  for(int i=1;i<=n;i++)  cin>>a[i];
   	  if(n==1) cout<<pow(q,a[1])+pow(q,(a[1]+1));
   }
	return 0;
}
