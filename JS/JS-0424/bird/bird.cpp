#include<bits/stdc++.h>
using namespace std;
const int Mod=1e9+7;
int c,T,n,p,ans,a[5001],b[5001],mi[5001];
bool f[5001][5001]={0};
bool chk(){
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++)
    {
        if(b[i])
        {
            if(b[i]==a[i]) continue;
            if(f[i][b[i]]) return false;
            f[i][b[i]]=f[b[i]][i]=1;
        }
    }
    return true;
}
void dfs(int nw,int sum){
    if(nw>n)
    {
        if(chk())
        {
            ans=(ans+mi[sum])%Mod;
        }
        return;
    }
    if(!a[nw]) dfs(nw+1,sum);
    for(int i=1;i<=n;i++)
    {
        b[nw]=i;
        dfs(nw+1,sum+i);
        b[nw]=0;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        mi[0]=1;
        for(int i=1;i<=n;i++) mi[i]=(mi[i-1]*p)%Mod;
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
//Why is the .txt so long?
