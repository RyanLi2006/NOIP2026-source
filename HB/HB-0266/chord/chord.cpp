#include<bits/stdc++.h>
#define int long long
using namespace std;
int cc,t;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cc>>t;
    if(cc<=3){
        while(t--){
            int maxn=1e18+7;
            cin>>a>>b;
            for(int i=1;i<=1001;i++,a++,b++){
                maxn=min(maxn,a*b/__gcd(a,b));
            }
            cout<<maxn<<'\n';
        }
        return 0;
    }
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue ;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue ;

        }
        int c=b-a,maxn=1e18+7;
        if(c<a){
            if(a%c==0)c=a;
            else {
                int x=a/c;
                c*=(x+1);
            }
        }
        for(int i=1;i<=sqrt(c);i++){
            if(c%i==0){
                if(i>=a)maxn=min(maxn,i);
                if(c/i>=a)maxn=min(maxn,c/i);
            }
        }
        int d=maxn-a;
        b+=d;
        if(b%maxn==0)cout<<b<<'\n';
        else cout<<maxn/__gcd(maxn,b)*b<<'\n';
    }
    return 0;
}
