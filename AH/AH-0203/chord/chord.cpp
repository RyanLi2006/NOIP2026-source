#include<bits/stdc++.h>
using namespace std;
int main(){
 freopen("chord.in","r",stdin);
 freopen("chord.out","w",stdout);
 ios::sync_with_stdio(0),cin.tie(0);
 int C,T,a,b,d;
 long long ans,aj,bj,c;
 cin>>C>>T;
 for(int i=1;i<=T;i++){
  cin>>a>>b;
  if(b>a)swap(a,b);
  if(__gcd(a,b)==1)ans=a*b;
  if(a%b==0)ans=a;
  else {
  ans=1e18;
  int d=a-b;
  if(C<16)
    for(int j=0;j<=d;j++){
     aj=a+j,bj=b+j;
     c=__gcd(aj,bj);
     ans=min(ans,aj*bj/c);
    }
  else {
    int j=a%d;
    if(!j)j=d;
    aj=a+d-j,bj=b+d-j;
    c=__gcd(aj,bj);
    ans=aj*bj/c;
   }
  }
  cout<<ans<<'\n';
 }
 return 0;
}
