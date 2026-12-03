#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans;
int calc(int x,int y,int f){
    int t=y/f;
    if(y%f!=0) t++;
    int d=t*f-y;
    x+=d,y+=d;
    ans=min(ans,x*y/__gcd(x,y));
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int x=a-b;
        ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=x;i++){
            if(x%i==0){
                calc(a,b,i);
                if(i*i!=x){
                    calc(a,b,x/i);
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
