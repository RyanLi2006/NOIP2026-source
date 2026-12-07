#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
     freopen("chord.in","r",stdin);
     freopen("chord.out","w",stdout);
     cin>>c>>t;
     while(t--){
         cin>>a>>b;
         if(a<b){
            long long u;
            u=a;a=b;b=u;
         }
         if(abs(a-b)<b&&a%b!=0){
             int u=a%b;
            if(u==10||u==100||u==1000||u==10000||u==100000||u==1000000||u==10000000||u==100000000||u==1000000000){
                b/=u;
            }
            cout<<a*b<<endl;
         }
         else if(a%b==0){
            cout<<max(a,b)<<endl;
         }
         else{
            long long x=a-b;
            if(x%2==0){
                while(x/2>b){
                    x/=2;
                }
                long long y=x-b;
                cout<<y+a<<endl;
            }
            else{
                long long h=x-b;
                cout<<h+a<<endl;
            }
         }
     }
     return 0;
}
