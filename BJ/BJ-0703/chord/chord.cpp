#include<bits/stdc++.h>
using namespace std;
long long a,b,T,q[100005],cnt=0;
long long gcd(long long x,long long y){
    //cout<<x-y<<" ";
    if(y==0)return x;
    else return gcd(y,x%y);
}
void solve(long long x){
    cnt=0;
    for(int i=1;i*i<=x;i++){
        if(x%i==0){
            q[++cnt]=i;
            if(i!=x/i)q[++cnt]=x/i;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);/*zhushi!!!!!!!!!!*/
    long long c=0;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        long long x=a-b,ra=0,rb=0,ans=a*b/gcd(a,b);
        solve(x);
        for(int i=1;i<=cnt;i++){
            ra=a/q[i]*q[i],rb=b/q[i]*q[i];
            if(ra<a)ra+=q[i];
            if(rb<b)rb+=q[i];
            ans=min(ans,ra*rb/gcd(ra,rb));
        }
        printf("%lld\n",ans);
    }


    return 0;
}
/*
99999899
900000001
999999991

99999990
99999899
*/
