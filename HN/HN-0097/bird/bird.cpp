#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pb push_back
#define v(x) vector<x>
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int>pii;
const int mod=1000000007;
const int N=510;
int ksm(int a,int b){
    int tmp=1;
    while(b){
        if(b&1) tmp=1ll*tmp*a%mod;
        a=1ll*a*a%mod;
        b>>=1;
    }
    return tmp;
}
int ID,T,n,p;
int a[N],b[N];
int mp[120000],ans;
void dfs(int now){
    if(now==n+1){
        int bl=1;
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(b[i]==0&&b[j]==0) continue;
                if(b[j]<=i&&j<=b[i]) bl=0;
                if(b[i]==0&&b[j]<=i) bl=0;
                if(b[j]==0&&b[i]>=j) bl=0;
            }
        }
        if(bl){
            int s=0;
            for(int i=1;i<=n;i++){
                s=s*7+b[i];
            }
            mp[s]=1;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        b[now]=i;
        dfs(now+1);
    }
}
void dfs2(int now){
    if(now==n+1){
        for(int i=0;i<(1<<n);i++){
            bool bl=0;
            for(int j=0;j<n;j++)
                if(i>>j&1){
                    if(b[j+1]!=a[j+1]) bl=1;
                }else{
                    if(b[j+1]==0) bl=1;
                }
            if(bl) continue;
            int s=0;
            for(int j=0;j<n;j++){
                if(!(i>>j&1)){
                    s=s*7+b[j+1];
                }else{
                    s=s*7;
                }
            }
            if(mp[s]){
                int sum=0;
                for(int i=1;i<=n;i++) {
                    sum+=b[i];
                }
                ans=(ans+ksm(p,sum))%mod;
                break;
            }
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        b[now]=i;
        dfs2(now+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>ID>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=0;i<120000;i++){
            mp[i]=0;
        }
        ans=0;
        dfs(1);
        dfs2(1);
        cout<<ans<<"\n";
    }

    return 0;
}