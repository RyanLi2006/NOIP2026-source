#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500005],x[500005];
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin>>c>>t;
while(t--){
    int n,q;
    cin>>n>>q;
    long long cnt=1e18;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++){cin>>x[i];cnt=max(cnt,x[i]);}
    long long r,b,y;
    while(q--){
        cin>>b>>y>>r;
        if(b>=cnt){
            cout<<y<<" ";
            continue;
        }
        long long temp=0;
        for(int i=1;i<=n;i++){
            if(b<=x[i]){
                temp=i;
                break;
            }
        }
       long long ti=0;
       int g=1;
       int i=temp;
       while(i<=n&&i>=1){
          if(g==1){
            if(r>=x[i]-b){
                r-=x[i]-b;
               if(a[i]<=y){
                  y+=a[i];
                  i++;
                  b=x[i];
               }
               else{
                g=-1;
                b=a[i];
                i++;
               }
            }
            else break;
          }
          else {
            if(r>=b-x[i-1]){
                r-=b-x[i-1];
               if(a[i-1]<=y&&i>=2){
                  y+=a[i-1];
                  b=x[i-1];
                  i=i-1;
               }
               if(i<=1)break;
               else{
                g=1;
                b=x[i-1];
               }
            }
            else break;
          }
       }
       cout<<y<<" ";
    }
    cout<<endl;
}
return 0;
}
