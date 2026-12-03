#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N=105;

signed main(){
       freopen("chord.in","r",stdin);
       freopen("chord.out","w",stdout);
       ios_base::sync_with_stdio(NULL);
       cin.tie(0);
       int c,t;
       cin>>c>>t;
       while(t--){
         int a,b;
         cin>>a>>b;
         if(a>b){swap(a,b);}
         if(__gcd(a,b)==a){cout<<b<<"\n";continue;}
         else if(a==b){cout<<a<<"\n";continue;}
         else if(b-a==1){cout<<a*b<<"\n";continue;}
         int k=b-a;
         int g=__gcd(a,b);
         int res=(a*b)/g;
         for(int i=1;i<=k;i++){
          if(i>10050){break;}
          int now=__gcd(a+i,b+i);
          res=min(res,(a+i)*(b+i)/now);
         }
          int a1=a/k;int b1=b/k;a1++;b1++;
          if(a1*k-a==b1*k-b){
          int cur=(a1*k*b1*k)/__gcd(a1*k,b1*k);
          res=min(res,cur);
          }
          cout<<res<<"\n";
       }
       return 0;
}