#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
int c,t,xx,yy;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    IOS
    cin>>c>>t;
    while(t--){
        cin>>xx>>yy;
        if(xx<yy) swap(xx,yy);
        if(xx==yy){
            cout<<xx<<endl;
            continue;
        }
        __int128 x=xx,y=yy;
        __int128 z=x-y,ans=x*y/__gcd(x,y);
        for(__int128 i=1;i*i<=z;i++){
            int n=i;
            if(x%n==y%n){
                __int128 dx=x/n*n,dy=y/n*n;
                if(dx<x) dx+=n;
                if(dy<y) dy+=n;
                ans=min(ans,dx*dy/__gcd(dx,dy));
            }
            if(i*i!=z){
                n=z/i;
                if(x%n==y%n){
                    __int128 dx=x/n*n,dy=y/n*n;
                    if(dx<x) dx+=n;
                    if(dy<y) dy+=n;
                    ans=min(ans,dx*dy/__gcd(dx,dy));
                }
            }
        }
        int anss=ans;
        cout<<anss<<endl;
    }
    return 0;
}
