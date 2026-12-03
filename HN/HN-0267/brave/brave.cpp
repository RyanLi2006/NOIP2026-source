#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,ans;
long long l,r,mid,k,m,pan,vis[500005];
long long b,y,r2;
struct node{
    long long a,x;
}s[500005];
void dfs(long long shili,long long zuobiao,long long shijian,long long xiang){
    if(shijian<0){
        ans=shili;
        return ;
    }
    if(shili>=s[zuobiao].a&&vis[zuobiao]==0){
        pan=0;
        vis[zuobiao]=1;
        shili+=s[zuobiao].a;
        if(xiang==1){
            dfs(shili,zuobiao+1,shijian-(s[zuobiao+1].x-s[zuobiao].x),xiang);
        }else{
            dfs(shili,zuobiao-1,shijian-(s[zuobiao].x-s[zuobiao-1].x),xiang);
        }
        vis[zuobiao]=0;
    }else if(shili<s[zuobiao].a){
        if(pan==1)return ;
        else pan=1;
        xiang=xiang*-1;
        if(xiang==1){
            dfs(shili,zuobiao+1,shijian-(s[zuobiao+1].x-s[zuobiao].x),xiang);
        }else{
            dfs(shili,zuobiao-1,shijian-(s[zuobiao].x-s[zuobiao-1].x),xiang);
        }
    }else {
        if(xiang==1){
            dfs(shili,zuobiao+1,shijian-(s[zuobiao+1].x-s[zuobiao].x),xiang);
        }else{
            dfs(shili,zuobiao-1,shijian-(s[zuobiao].x-s[zuobiao-1].x),xiang);
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int i2=1;i2<=t;i2++){
        cin>>n>>q;
        s[0].x=-1e17;
        s[n+1].x=1e18;
        for(int i=1;i<=n;i++){
            cin>>s[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>s[i].x;
        }
        while(q--){
            ans=0;
            cin>>b>>y>>r2;
            if(y>s[n].x){
                cout<<b<<' ';
                continue;
            }
            l=1;r=n;
            while(l<=r){
                mid=(l+r)/2;
                k=s[mid].x;
                if(k>=y){
                    m=mid;
                    r=mid-1;
                }else l=mid+1;
            }
            pan=0;
            dfs(b,m,r2-(s[m].x-y),1);
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
