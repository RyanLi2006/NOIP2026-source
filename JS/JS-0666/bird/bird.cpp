#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,M=1e9+7;
int a[N],b[N];
set<vector<int>>st;

void dfs(int n,int cnt){
    vector<int>vct;
    for(int i=1;i<=n;i++)vct.push_back(a[i]);
    st.insert(vct);
    if(cnt<0)return;
    dfs(n,cnt-1);
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++){
                for(int k=l;k<=r;k++)b[k]=a[k],a[k]=i;
                dfs(n,cnt-1);
                for(int k=l;k<=r;k++)a[k]=b[k];
            }
    }
}

int qpow(int a,int b){
    int ret=1;
    for(;b;(a*=a)%=M,b>>=1)
        if(b&1)
            (ret*=a)%=M;
    return ret;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        set<vector<int>>t;
        swap(st,t);
        int n,p,res=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(n,n);
        for(auto v:st){
            int s=0;
            for(int x:v)s+=x;
            (res+=qpow(p,s))%=M;
        }
        cout<<res<<'\n';
    }
    return 0;
}