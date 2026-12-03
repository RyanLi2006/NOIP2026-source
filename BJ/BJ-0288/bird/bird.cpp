#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int n,a[10000001],mi[10000],p,ans=0,mo=1000000007;
bool is[10000001];
int getsum(){
    int re=0;
    for(int i=1;i<=n;i++){
        re+=a[i]*mi[i];
    }
    return re;
}
void dfs(){
    if(!is[getsum()]){
        is[getsum()]=1;
        int tt=0,ttt=1;
        for(int i=1;i<=n;i++)
            tt+=a[i];
        for(int i=1;i<=tt;i++)
            ttt*=p,ttt%=mo;
        ans+=ttt;
        ans%=mo;
    }else{
        return;
    }
    int t[n+1];
    for(int i=1;i<=n;i++)
        t[i]=a[i];
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j--){
            for(int k=i;k<=n;k++){
                for(int l=j;l<=k;l++){
                    a[l]=i;
                }
                dfs();
                for(int i=1;i<=n;i++)
                    a[i]=t[i];
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    mi[1]=1;
    for(int i=2;i<=n;i++)
        mi[i]=mi[i-1]*(n+1);
    memset(is,0,sizeof(is));
    dfs();
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

