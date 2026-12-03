#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	     if((a%b)==0) return b;
	     return gcd(b,a%b);
}
ll a,b,x,c,t;
int main(){
  	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
     cin>>c>>t;
     while(t--){
     	cin>>a>>b;
     	if(a<b){
     	 ll p=a;
     		a=b;
     		b=p;
		 }
		if(b==0){
			cout<<a+1<<'\n';
			continue;
		}
			ll k=a-b;
		   if(k==1){
		   	   cout<<a*b<<'\n';	
				  continue;	   	   
		   }
		   if(k==0){
		   	  cout<<a<<'\n';
		   	  continue;
		   }
		   if(k>b){
		   	ll a1=a+k-b;
		   	ll b1=k;
		 while(gcd(a1,b1)!=k && a1%b1!=0){
		   	     a1++;
		   	     b1++;
		   }
		     ll ans;
		       if(a1%b1==0) ans=a1;
		       else ans=a1/b*b1;
		    while(a%b!=0 && a<ans){
		   	     a++;
		   	     b++;
		   }
		      if(a%b==0) cout<<a<<'\n';
		      else cout<<ans<<'\n';
		   }
		   else{
		   
		   while(gcd(a,b)!=k && a%b!=0){
		   	     a++;
		   	     b++;
		   }
		   if(a%b==0) cout<<a<<'\n';
		   else  cout<<a/k*b<<'\n';}
	 }
	return 0;
}
// the first year;
