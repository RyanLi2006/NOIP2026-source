#include <bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    if (b==0) return a;
    return gcd(b,a%b);
}
int pr[15],cnt[15],ans=2e9;
int cur;
void dfs(int pl,int val,int v){
    if (pl>cur){
        if (val>v) ans=min(ans,val);
        return;
    }
    int tem=1;
    for (int i=0;i<=cnt[pl];i++){
        dfs(pl+1,val*tem,v);
        tem*=pr[pl];
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,q;
    cin>>c>>q;
    while (q--){
        int a,b;
        cin>>a>>b;
        if (a>b) swap(a,b);
        if (b%a==0) cout<<b<<'\n';
        else if (b-a==1) cout<<1ll*a*b<<'\n';
        else{
            int d=b-a;
            if (a>d){
                int delta=d-(a%d);
                if (delta==d) delta=0;
                a+=delta;
                b+=delta;
            }
            else{
                int st=2;
                ans=2e9;
                cur=0;
                while (d>1){
                    if (d%st==0){
                        pr[++cur]=st;
                        cnt[cur]=0;
                        while (d%st==0){
                            cnt[cur]++;
                            d/=st;
                        }
                    }
                    st++;
                    if (st>=sqrt(d)) break;
                }
                if (d>1){
                    pr[++cur]=d;
                    cnt[cur]=1;
                }
                dfs(1,1,a);
                int delta=ans-a;
                a+=delta;b+=delta;
            }
            cout<<1ll*a*b/gcd(a,b)<<'\n';
        }
    }
    return 0;
}
