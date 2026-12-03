#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
    return b?gcd(b,a%b):a;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid,T;cin>>cid>>T;
    while(T--){
        int x,y;cin>>x>>y;
        if(x>y)swap(x,y);
        int d=y-x;
        int ans=x/gcd(x,y)*y;
        for(int i=1;i*i<=d;i++)
            if(d%i==0){
                int xx=x/i,yy=y/i;
                if(x%i)xx++;
                if(y%i)yy++;
                xx=xx*i,yy=yy*i;
                ans=min(ans,xx/gcd(xx,yy)*yy);
                if(i*i!=d){
                    int j=d/i;
                    int xx=x/j,yy=y/j;
                    if(x%j)xx++;
                    if(y%j)yy++;
                    xx=xx*j,yy=yy*j;
                    ans=min(ans,xx/gcd(xx,yy)*yy);
                }
            }
        cout<<ans<<"\n";
    }
}