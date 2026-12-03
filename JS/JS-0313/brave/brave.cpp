#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e3+12;
struct mons{
    int pos;
    int atk;
}ary[MAXN];
int n,q;
int opt(int val,int stp,int tim,map<int,int> mp1,map<int,int> mp2){
    bool vis[MAXN];
    memset(vis,false,sizeof(vis));
    int adt=1;
    while(tim--){
        stp+=adt;
        if(mp1[stp]&&!vis[mp2[stp]]){
            if(mp1[stp]<=val)val+=mp1[stp];
            else adt=-1;
            vis[mp2[stp]]=true;
        }
        if(stp>ary[n].pos||stp<ary[1].pos)break;
    }
    return val;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        map<int,int> mp1,mp2;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>ary[i].atk;
        for(int i=1;i<=n;i++){
            cin>>ary[i].pos;
            mp1[ary[i].pos]=ary[i].atk;
            mp2[ary[i].pos]=i;
        }
        for(int i=1;i<=q;i++){
            int vl_atk,st_pos,cr_tim;
            cin>>vl_atk>>st_pos>>cr_tim;
            cout<<opt(vl_atk,st_pos,cr_tim,mp1,mp2)<<endl;
        }
    }
    return 0;
}
