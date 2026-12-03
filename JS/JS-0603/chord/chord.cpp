#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long a,b;
    scanf("%lld%lld",&a,&b);
    if(a<b) swap(a,b);
    long long c=a-b,d=c,e=c;
    if(c==0){
        printf("%lld\n",a);
        return;
    }
    vector<long long>tmp;
    for(long long i=2;i*i<=c;i++){
        while(c%i==0){
            tmp.push_back(i);
            c/=i;
        }
    }
    if(c>1) tmp.push_back(c);
    long long A=(a+d-1)/d*d,B=(b+d-1)/d*d,ans=A/d*B;
    for(long long x:tmp){
        d/=x;
        A=(a+d-1)/d*d;
        B=(b+d-1)/d*d;
        ans=min(ans,A/d*B);
        int t=e/d;
        A=(a+t-1)/t*t;
        B=(b+t-1)/t*t;
        ans=min(ans,A/t*B);
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--) solve();
    return 0;
}