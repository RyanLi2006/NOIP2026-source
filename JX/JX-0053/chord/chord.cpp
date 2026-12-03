#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll c,t,a,b=1,zs[N],cnt,ans,sum[N],cz,cz2,nxt[N],cnt2,ans1[N],cnt3;
bool vis[N];
void dfs(ll u,ll w){
    if(u>cnt&&w>=b){
        ans=min(ans,w);
        return;
    }
    if(u>cnt){
        if(cz!=1&&w*cz>=b){
            ans=min(ans,w*cz);
        }
        return;
    }
    for(int i=0;i<=sum[u];i++){
        dfs(nxt[u],w);
        w=w*zs[u];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    vis[1]=1;
    for(int i=2;i<=100000;i++){
        if(vis[i]==0){
            zs[++cnt]=i;
        }
        for(int j=1;j<=cnt&&i*zs[j]<=100000;j++){
            vis[i*zs[j]]=1;
            if(i%zs[j]==0){
                break;
            }
        }
    }
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        cz=a-b;
        if(cz==0){
            ans1[++cnt3]=a;
            continue;
        }
        if(cz==1&&b==1){
            ans1[++cnt3]=2;
            continue;
        }
        if(cz>=b){
            cz2=cz;
            cnt2=0;
            for(int i=1;i<=cnt;i++){
                sum[i]=0;
                while(cz%zs[i]==0){
                    sum[i]++;
                    cz/=zs[i];
                }
                if(sum[i]!=0){
                    if(cnt2==0){
                        nxt[cnt2]=i;
                    }
                    else{
                        nxt[nxt[cnt2-1]]=i;
                    }
                    cnt2++;
                }
            }
            if(cnt2==0){
                ans1[++cnt3]=cz2*2;
                continue;
            }
            nxt[nxt[cnt2-1]]=cnt+1;
            ans=LLONG_MAX;
            dfs(nxt[0],1);
            ans1[++cnt3]=ans+cz2;
        }
        else{
            if(b%cz==0)ans=b/cz;
            else ans=b/cz+1;
            ans1[++cnt3]=cz*ans*(ans+1);
        }
    }
    for(int i=1;i<=cnt3;i++){
        cout<<ans1[i]<<endl;
    }
}
