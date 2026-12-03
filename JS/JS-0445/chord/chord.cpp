#include <bits/stdc++.h>
using namespace std;
long long a,b,cnt;
long long ys[100000005];
void zys(long long a){
    cnt=0;
    for(int i=2;i*i<=a;i++){
        if(a%i==0){
            ys[++cnt]=i;
            ys[++cnt]=a/i;
        }
    }
    ys[++cnt]=1;
    ys[++cnt]=a;
}
long long pd1(long long xx,long long yy){
    if(xx<yy) return xx;
    return yy;
}
long long pd2(long long xx,long long yy){
    if(xx>yy) return xx;
    return yy;
}
long long ggcd(long x,long long y){
    if(x==y) return x;
    if(x%y==0) return y;
    if(y%x==0) return x;
    if(x==1||y==1) return 1;
    if(abs(x-y)==1) return 1;
    long long da=0,xiao=LLONG_MAX;
    da=pd2(x,y),xiao=pd1(x,y);
    while(xiao!=0){
        long long cha=da-da/xiao*xiao;
        da=pd2(cha,xiao);
        xiao=pd1(cha,xiao);
    }
    return da;
}
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    long long ans=a*b/ggcd(a,b);
    long long j=abs(a-b);
    zys(j);
    for(int i=1;i<=cnt;i++){
        j=ys[i];
        long long ans1=j-a%j;
        long long ans2=j-b%j;
        if(a<b)ans=pd1(ans,(ans1+a)*(ans1+b)/j);
        else ans=pd1(ans,(ans2+a)*(ans2+b)/j);
    }
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }

    return 0;
}