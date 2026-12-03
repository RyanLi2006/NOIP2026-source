#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int n;
int fac[N];
int a,b;
int gcd(int a,int b){
    if(a>b)swap(a,b);
    if(!a)return b;
    return gcd(b%a,a);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        int y=a-b;
        if(y==1){
            cout<<a*b<<'\n';
            continue;
        }
        else{
            int cnt=0;
            int k=sqrt(y);
            for(int i=1;i<=k;i++){
                if(y%i==0){
                    fac[++cnt]=i;
                    if(i*i!=y){
                        fac[++cnt]=y/i;
                    }
                }
            }
            int ans=a*b/gcd(a,b);
            for(int i=1;i<=cnt;i++){
                int r=ceil((double)a*1.0/fac[i]);
                int x=r*fac[i]-a;
                ans=min((a+x)*(b+x)/fac[i],ans);
            }
            cout<<ans<<'\n';
            continue;
        }
    }
    return 0;
}