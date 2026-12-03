#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
bool isprime(long long x){
    if(x==2){return true;}
    bool flag=true;
    for(int i=2;i<=sqrt(x)+1;i++){
        if(x%i==0){flag=false;break;}
    }
    return flag;
}
long long lookformin(long long x,long long now){
    for(int i=1;i<=x;i++){
        if(x%i==0 && i>=now){
            return i-now;
        }
    }
    return x-now;//需要加这么多
}
long long maxgys(long long x,long long y){
    long long xx=max(x,y),yy=min(x,y);
    if(xx%yy==0){return yy;}
    long long ans;
    while(true){
        long long mid=yy;
        yy=xx%yy;xx=mid;
        if(yy!=0){ans=yy;}else{break;}
    }
    return ans;
}
long long mingbs(long long x,long long y){
    return (x/maxgys(x,y))*(y/maxgys(x,y))*maxgys(x,y);
}
long long lkfm(long long x,long long now){
    if(now%x==0){return 0;}
    return (now/x+1)*x-now;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){cout<<a<<endl;continue;}
        long long ra=min(a,b),rb=max(a,b);
        if(ra==rb-1){cout<<a*b<<endl;continue;}
        long long cha=rb-ra;
        if(cha<=ra){cout<<mingbs(ra+lkfm(cha,ra),rb+lkfm(cha,ra))<<endl;continue;}
        if(isprime(cha)){cout<<mingbs(cha,rb-ra+cha)<<endl;continue;}
        long long oa=ra+lookformin(cha,ra),ob=rb+lookformin(cha,ra);
        cout<<mingbs(oa,ob)<<endl;
    }
return 0;}

