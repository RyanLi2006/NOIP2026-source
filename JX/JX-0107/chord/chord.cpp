#include<bits/stdc++.h>
using namespace std;
int c,t;long long a,b;long long ans=1e18;
bool p[10000500];int pi[10000006];long long h=0;
long long gcd(int x,int y){
    if(y==0)return x;
    return gcd(y,x%y);
}
bool prime(long long n){
    if(n<=1e7)
   return p[n];
   return 1;
}
bool prim(long long n){
for(int i=2;i<=n;i++){
    if(n%i==0)return 0;
   }
 return 1;
}
void isprime(int n){
   for(int i=2;i<=n;i++){
    if(!p[i]){
      for(int j=2;j*i<=n;j++) {
        p[i*j]=1;
      }
    }
  }
  return;
}
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>c>>t;
long long n=1e7+10;
isprime(n);
while(t--){
cin>>a>>b;ans=1e18;
if(abs(a-b)==1){
   ans=a*b;
   cout<<ans<<endl;
   continue;
  }
  if(a==b){
    cout<<a<<endl;
    continue;
  }
  else{
    if(a>b){
        swap(a,b);
    }
    if(b%a==0){cout<<b<<endl;continue;}
    long long c=b-a;
    if(!prime(c)){
    for(int i=1;i<=c;i++){
        a=a+1;b=b+1;
        if(a%c==0&&b%c==0){
            long long d=gcd(b,a);
             ans=a*b/d;
            cout<<ans<<endl;
            break;
        }
    }
    continue;
    }
   else{
        ans=a*b/gcd(b,a);
    for(int i=1;i<=c;i++){
        a=a+1;b=b+1;
        if(b%a==0){cout<<min(b,ans)<<endl;break;}
        long long d=gcd(b,a);
        ans=min(ans,a*b/d);
         if(i==c)cout<<ans<<endl;
       }
    continue;
    }
   }
  }
return 0;
}
