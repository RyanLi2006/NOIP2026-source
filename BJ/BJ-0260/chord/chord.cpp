#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,c,t,a,b;
int gcd(int x,int y){
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int zc=a*b/gcd(a,b);
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a==b-1){
            cout<<a*b<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        int cc=b-a;
        int mod=b%a;
        int mi=b/a;
        if(mi==1){
            int cj=cc-(a%cc);
            a+=cj;
            b+=cj;
            int ans=min(zc,a*b/gcd(a,b));
            cout<<ans<<'\n';
        }
        else{
            if(mod%(mi-1)==0){
                b+=mod/(mi-1);
                int ans=min(zc,b);
                cout<<ans<<'\n';
            }
            else{
                int ans=min(zc,cc*2);
                cout<<ans<<'\n';
            }
        }
    }
    return 0;
}
