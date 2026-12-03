#include<bits/stdc++.h>
using namespace std;
#define int long long
int ff,t,a,b;
vector<int>c;
map<vector<int>,int>mp;
int vis[10005],ans,m=1e9+7;
int qp(int x,int y){
    if(y==0)return 1;
    if(y==1)return x%m;
    if(y%2==0)return qp(x*x%m,y/2);
    else return qp(x*x%m,y/2)*x%m;
}
void dfs(){
    if(mp[c]==0){
        int sm=0;
        for(int i=1;i<=a;i++){
            sm+=c[i];
        }
        ans+=qp(b,sm);
        ans%=m;
        mp[c]=1;
    }else{
        return ;
    }
    vector<int>d=c;
    for(int i=1;i<=a;i++){
        if(vis[i])continue;
        for(int l=1;l<=i;l++){
            for(int r=i;r<=a;r++){
                for(int k=l;k<=r;k++){
                    c[k]=i;
                }
                dfs();
                c=d;
            }
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld %lld",&ff,&t);
    while(t--){
        scanf("%lld %lld",&a,&b);
        c.clear();
        c.push_back(0);
        for(int i=1;i<=a;i++){
            c.push_back(0);
            scanf("%lld",&c[i]);
        }
        ans=0;
        dfs();
        printf("%lld\n",ans);
    }
}
