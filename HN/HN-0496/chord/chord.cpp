#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+1;
int c,T,a,b;
void work(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    if(a==b)return cout<<a<<"\n",void();
    if(a+1==b){
        int x=a*b/__gcd(a,b);
        cout<<x<<"\n";
        return;
    }
    if(a*2<=b){
        int x=sqrtl(b)+2,ans=inf;
        for(int i=0;i<=x;i++){
            int t1=a+i,t2=b+i;
            if(t2%t1==0)ans=min(ans,t2);
        }
        for(int i=2;i<=x;i++){
            int tmp=b-i*a;
            if(tmp<0)break;
            if(tmp%(i-1)==0){
                int res=tmp/(i-1);
                ans=min(ans,b+res);
            }
        }
        cout<<ans<<"\n";
        return;
    }
    int d=b-a,ans=inf;
    for(int i=1;i*i<=d;i++){
        if(d%i)continue;
        int t1=(a+i-1)/i*i,t2=(b+i-1)/i*i;
        int x=t1*t2/__gcd(t1,t2);
        ans=min(ans,x);
        if(i*i==d)break;
        int j=d/i;
        int t3=(a+j-1)/j*j,t4=(b+j-1)/j*j;
        x=t3*t4/__gcd(t3,t4);
        ans=min(ans,x);
    }
    cout<<ans<<"\n";
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)work();
    return 0;
}
