#include<bits/stdc++.h>
#define int long long
#define il inline
using namespace std;
int a,b,c,t,k,k2,tt,mi=1e18;
constexpr int V=32999;
int g[20000],l=0;
bool p[35000],fl;
il void dfs(int x,int pr){
    while(x<a){
        return;
    }
    mi=min(mi,x);
    for(int i=pr;i<=l;i++){

        while(g[i]>x){
            return;
        }
        if(x%g[i]){
            continue;
        }
        dfs(x/g[i],i);
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int i=2;i<=V;i++){
        fl=0;
        if(p[i]){
            continue;
        }
        for(int j=2;j<=sqrt(i);j++){
            if(i%j==0){
                fl=1;break;
            }
        }
        if(fl){
            for(int j=1;j*i<=V;j++){
                p[j*i]=1;
            }
        }
        else{
            l++;
            g[l]=i;
        }
    }
    while(t--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        mi=1e18;
        if(b%a){
            k=b-a;
            if(k>=a){
                mi=k;
                if(!(16<=c and c<=18)){
                    dfs(k,1);
                }

                k2=mi;
            }
            else{
                k2=k*(a/k);
                if(k2<a){
                    k2=k*(a/k+1);
                }
            }
            tt=(k2-a);b+=tt;a+=tt;
        }

        cout<<((a*b)/__gcd(a,b))<<"\n";
    }
    return 0;
}
