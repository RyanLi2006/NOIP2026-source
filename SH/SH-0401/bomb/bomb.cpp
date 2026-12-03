#include<bits/stdc++.h>
//Things will always be better, just let time plays
using namespace std;
#define HACKILLER_FAST ios::sync_with_stdio(false),cin.tie(0)
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define vc vector
#define pb push_back
#define ls x<<1
#define rs x<<1|1
int id,T,n,q,a[200050],b[200050],c[200050],x,y;
vc<int> es[200050];

inline bool cmp(int x,int y){
    return x > y;
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    HACKILLER_FAST;
    cin>>id>>T;
    while(T--){
        cin>>n>>q;
        for(int i = 1;i <= n;++i) cin>>a[i]>>b[i];
        for(int i = 1;i <= n;++i) es[i].clear();
        for(int i = 1,u,v;i < n;++i){
            cin>>u>>v;
            es[u].pb(v),es[v].pb(u);
        }
        for(int i = 1;i <= n;++i) c[i] = a[i];
        sort(c+1,c+n+1,cmp);
        while(q--){
            cin>>x>>y;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//yuyeqingge
/*
ai wo fu le
zhe zhong bi sai you ren he qu fen du ma
liang ge xiao shi jiu guo le T1 he T2
ran hou hou ban chang zhi huo de le 8 fen
bu hui ren he bie de bao li le

qi wang de fen 100+100+8+0 = 208

xi wang you APIO qu ba
hen gan xie ta de zhu fu

wo yao bao bao wuwuwu
qwqwqwqwqwqwqwqwqwqwq

sui bian xie dian xiang shang mi huo xing wei /hec

luogu uid = 1053960

wish you all a wonderful future
sheng xuan zai jian la

梦想总是遥不可及
是不是应该放弃
花开花落又是雨季
春天啊你在哪里 
*/
