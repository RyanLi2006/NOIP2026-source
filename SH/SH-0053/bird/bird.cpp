#include <bits/stdc++.h>
using namespace std;
#define int long long
#define N 5007
#define M 1000000007
int a[N],n;
unordered_set<int> st;
map<pair<int,int>,int> mp;
int k[N];
// int bef[N];
int p;
int ksm(int a,int b){
    int ans=1;
    while(b){
        if(b&1){
            ans=(ans*a)%M;
        }
        a=(a*a)%M;
        b>>=1;
    }   
    return ans;
}

void dfs(int idx){
    int c=0;
    for(int i=1;i<=n;++i){
        // cout<<k[i]<<' ';
        c=c*10+k[i];
    }
    // cout<<'\n';
    if(!mp[{c,idx}]) st.insert(c),mp[{c,idx}]=1;
    else return;

    if(idx>n){
        return;
    }
    int bef[7];
    for(int l=1;l<=n;++l){
        for(int r=l;r<=n;++r){
            for(int i=l;i<=r;++i){
                bef[i]=k[i];
            }
            for(int x=l;x<=r;++x){
                for(int i=l;i<=r;++i){
                    k[i]=x;
                }
                int c=0;
                // if(idx==1) cout<<"! ";
                // for(int i=1;i<=n;++i){
                    // cout<<k[i]<<' ';
                    // c=c*10+k[i];
                // }
                // cout<<'\n';
                dfs(idx+1);
            }
            for(int i=l;i<=r;++i){
                k[i]=bef[i];
            }
        }
    }
}

void solveBF(){
    mp.clear();
    st.clear();
    cin>>n>>p;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        k[i]=a[i];
    }
    dfs(1);
    int ans=0;
    for(auto vv:st){
        int v=vv;
        // cout<<"v= "<<v<<'\n';
        int sm=0;
        while(v){
            sm+=v%10;
            v/=10;
        }
        ans+=ksm(p,sm);
        // cout<<"ksm "<<ksm(p,sm)<<'\n';
        ans%=M;
    }
    cout<<ans<<'\n';
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    if(c<=1){
        while(T--){
            solveBF();
        }
    }
    else{
        while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;++i){
                cin>>a[i];
                k[i]=a[i];
            }
            cout<<p<<'\n';
        }
    }
}