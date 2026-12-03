#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,P=1e9+7,M=1e7+1;
int a[N],n,p,ans;
bool vis[M];
vector<int>v;
int fastpow(int a,int n){
    int base=a%P,mlt=1;
    while(n){
        if(n&1) mlt=mlt*base%P;
        base=base*base%P;
        n>>=1;
    }
    return mlt;
}
void dfs1(int k){
    if(k>n){
        int sum=0,num=0;
        for(int i=1;i<=n;++i){
            sum+=a[i];
            num=num*10+a[i];
        }
        if(vis[num]) return;
        vis[num]=true;
        v.push_back(num);
        ans=(ans+fastpow(p,sum))%P;
        return;
    }
    dfs1(k+1);
    vector<int>b;
    for(int l=1;l<=k;++l){
        for(int r=k;r<=n;++r){
            for(int i=l;i<=r;++i){
                b.push_back(a[i]);
                a[i]=k;
            }
            dfs1(k+1);
            for(int i=l;i<=r;++i) a[i]=b[i-l];
            b.clear();
        }
    }
}
void dfs2(int k){
    if(k<1){
        int sum=0,num=0;
        for(int i=1;i<=n;++i){
            sum+=a[i];
            num=num*10+a[i];
        }
        if(vis[num]) return;
        vis[num]=true;
        v.push_back(num);
        ans=(ans+fastpow(p,sum))%P;
        return;
    }
    dfs2(k-1);
    vector<int>b;
    for(int l=1;l<=k;++l){
        for(int r=k;r<=n;++r){
            for(int i=l;i<=r;++i){
                b.push_back(a[i]);
                a[i]=k;
            }
            dfs2(k-1);
            for(int i=l;i<=r;++i) a[i]=b[i-l];
            b.clear();
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i) cin>>a[i];
        ans=0;
        dfs1(1);
        dfs2(n);
        for(int i=0;i<v.size();++i){
            vis[v[i]]=false;
            //cout<<v[i]<<' ';
        }
        //cout<<'\n';
        v.clear();
        cout<<ans<<'\n';
    }
    return 0;
}
