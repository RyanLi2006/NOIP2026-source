#include<bits/stdc++.h>
using namespace std;

int n,log2_n,q,a[500005],x[500005],dp[500005][20],dp2[500005][20];
long long presum[500005];

long long sum_of(int i,int j){
    return presum[j]-presum[i-1];
}

void query(){
    long long k,y,rest;
    cin>>k>>y>>rest;
    int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
    if(r>n){
        cout<<k<<' ';
        return;
    }
    rest-=x[r]-y;
    bool p=1;
    int cnt=0;
    while(rest>=0){
        bool changed=0;
        if(p){
            for(short i=log2_n;i>=0;--i){
                if(r+(i<<1)-1>n){
                    continue;
                }
                if(dp[i][r]<=k){
                    if(rest<x[r+(1<<i)-1]-x[r] || rest<x[r+(1<<i)]-x[r]){
                        int id=upper_bound(x+r,x+n+1,x[r]+rest)-1-x;
                        k+=sum_of(r,id);
                        cout<<k<<' ';
                        return;
                    }
                    k+=sum_of(r,r+(1<<i)-1);
                    rest-=x[r+(1<<i)]-x[r];
                    r+=(1<<i);
                    changed=1;
                }
                if(r>n){
                    cout<<k<<' ';
                    return;
                }
            }
            rest-=(x[r]-x[l]);
        }
        else{
            for(short i=log2_n;i>=0;--i){
                if(l-(i<<1)+1<1){
                    continue;
                }
                if(dp2[i][l]<=k){
                    if(rest<x[l]-x[l-(1<<i)]){
                        int id=lower_bound(x+1,x+l,x[l]-rest)-x;
                        k+=sum_of(id,l);
                        cout<<k<<' ';
                        return;
                    }
                    k+=sum_of(l-(1<<i)+1,l);
                    rest-=x[l]-x[l-(1<<i)];
                    l-=(1<<i);
                    changed=1;
                }
                if(l<1){
                    cout<<k<<' ';
                    return;
                }
            }
            rest-=(x[r]-x[l]);
        }
        if(!changed){
            ++cnt;
            if(cnt>=3){
                break;
            }
        }
        else{
            cnt=0;
        }
        p=!p;
    }
    cout<<k<<' ';
}

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        dp[0][i]=dp2[0][i]=a[i];
        presum[i]=presum[i-1]+a[i];
    }
    for(log2_n=0;(1<<(log2_n+1))<=n;++log2_n);
    for(short i=1;i<=log2_n;++i){
        for(int j=1;j+(1<<i)-1<=n;++j){
            dp[i][j]=max((long long)dp[i-1][j],dp[i-1][j+((i-1)<<1)]-sum_of(j,j+((i-1)<<1)-1));
        }
        for(int j=n;j-(1<<i)+1>=1;--j){
            dp2[i][j]=max((long long)dp2[i-1][j],dp2[i-1][j-((i-1)<<1)]-sum_of(j-((i-1)<<1)+1,j));
        }
    }
    for(int i=1;i<=n;++i){
        cin>>x[i];
    }
    while(q--){
        query();
    }
    cout<<'\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
}
