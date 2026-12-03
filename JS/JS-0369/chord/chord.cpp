#include<bits/stdc++.h>
using namespace std;
long long a[1000005];
long long gcd(long long x,long long y){
long long z=x%y;
if(z==0){
return y;
}
return gcd(y,z);
}
int main(){
    freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
long long c,t;
cin>>c>>t;
while(t--){
long long x,y;
cin>>x>>y;
if(x==y){
    cout<<x<<endl;
}else{
if(x>y){
    swap(x,y);
}
long long m=y-x;
if(m<=x){
    long long s=x/m;
    if(x%m!=0){
        long long k=(s+1)*m-x;
        x+=k;
        y+=k;
    }
    cout<<x*y/gcd(x,y)<<endl;
}else{
    int cnt=0,f=0;
    for(int i=1;i*i<=m;i++){
        if(m%i==0){
            cnt++;
            a[cnt]=i;
            cnt++;
            a[cnt]=m/i;
        }
    }
    sort(a+1,a+cnt+1);
    for(int i=1;i<=cnt&&!f;i++){
        if(a[i]>=x){
            cout<<a[i]+m<<endl;
            f=1;
        }
    }
    for(int i=1;i<=cnt;i++){
        a[i]=0;
    }
}
   }
}
return 0;
}
