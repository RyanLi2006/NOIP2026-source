#include<bits/stdc++.h>
using namespace std;
int stract[500010];
int mp[500010];
bool vis[2000000010];
int cnt[500010];
struct brave{
    int b,y,r;
}tz[5000010];

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int T=0;T<t;T++){
        int n,q;
        memset(stract,0,sizeof(stract));
        memset(mp,0,sizeof(mp));
        memset(vis,false,sizeof(vis));
        memset(cnt,0,sizeof(cnt));
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>stract[i];
        }
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            mp[x]=stract[i];
            vis[x]=true;
        }
        bool tp1=true;
        for(int i=0;i<q;i++){
            cin>>tz[i].b>>tz[i].y>>tz[i].r;
        }
       vector<int>ans;
       for(int i=0;i<q;i++){
         bool tp=false;
         int times=tz[i].r;
         int wz=tz[i].y;
         int fx=1;
         int b=tz[i].b;
         for(int t=0;t<times;t++){
          wz+=fx;
          if(vis[wz]){
             cnt[wz]++;
             if(cnt[wz]>1){
                ans.push_back(b);
                tp=true;
                break;
             }
             if(tz[i].b>=mp[wz]){
                b+=mp[wz];
                vis[wz]=false;
             }
             else fx=fx*-1;
          }

        }
         if(tp==false){ans.push_back(b);}
       }

      for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<' ';
      }
      cout<<endl;
    }
    return 0;
}
