#include<bits/stdc++.h>
using namespace std;
struct draw{
    long long l,r;
}c[5010];
const long long k=1e9+7;
long long t,n,m,u,num,ans,flag,a[5010],a2[5010],b[5010],d[5010],e[5010];
vector<long long> v[5010];
queue<long long> q;
void zhi(long long shu,long long shu2){
    if(shu>n){
        for(int i2=0;i2<(1<<n);i2++){
            flag=1;
            for(int i=1;i<=n;i++){
                b[i]=0,c[i].l=0,c[i].r=0;
                d[i]=((i2>>(i-1))&1);
                v[i].clear( );
                if(d[i]==0&&a2[i]!=a[i]){
                    flag=0;
                    break;
                }
            }
            if(flag==0) continue;
            for(int i=1;i<=n;i++){
                if(d[i]==0) continue;
                if(c[a2[i]].l==0) c[a2[i]].l=i;
                c[a2[i]].r=i;
            }
            for(int i=1;i<=n;i++){
                if(c[i].l==0) continue;
                c[i].l=min(c[i].l,(long long)i);
                c[i].r=max(c[i].r,(long long)i);
                for(int j=c[i].l;j<=c[i].r;j++){
                    if(a2[j]==0||d[j]==0){
                        flag=0;
                        break;
                    }
                    if(a2[j]==i) continue;
                    v[i].push_back(a2[j]);
                    b[a2[j]]++;
                }
                if(flag==0) break;
            }
            if(flag==0) continue;
            num=0;
            for(int i=1;i<=n;i++){
                if(b[i]==0) q.push(i);
            }
            while(q.empty( )==0){
                u=q.front( );
                q.pop( );
                num++;
                for(int i=0;i<v[u].size( );i++){
                    b[v[u][i]]--;
                    if(b[v[u][i]]==0){
                        q.push(v[u][i]);
                    }
                }
            }
            if(num==n){
                ans=(ans+e[shu2])%k;
                break;
            }
        }
        return;
    }
    for(int i=0;i<=n;i++){
        if(a[shu]&&i==0) continue;
        a2[shu]=i;
        zhi(shu+1,shu2+i);
    }
    return;
}
int main(  ){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        e[0]=1;
        for(int i=1;i<=n*n;i++){
            e[i]=(e[i-1]*m)%k;
        }
        ans=0;
        zhi(1,0);
        cout<<ans<<"\n";
    }
    return 0;
}