#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
struct bomb{
    int a,b;
}b[200020];
vector<int> e[200020];
bool vis[200020];
bool cmp(bomb x,bomb y){
    return x.b>y.b;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>b[i].a>>b[i].b;
    for(int i=1,x,y;i<n;i++)  cin>>x>>y,e[x].push_back(y),e[y].push_back(x);
    sort(b+1,b+n+1,cmp);
    for(int i=1,sum=0;i<=n;i++){
        sum+=b[i].b;
    }
    while(q--){
        int x,y;
        cin>>x>>y;
        int ans=sum;
        for(int i=1;i<=x;i++) sum-=b[i].b;
        cout<<sum<<'\n';
    }
    
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
/*
先看一下数据范围，决定一下打哪几个点
目前得分：T1:100
先看题
题意概述：
给定n颗炸弹与q组测试
n颗炸弹共同构成了一棵树
每颗炸弹有一个基础威力和一个威力上限（看着就可怕）
两种操作：
1:移动
2:传送
我们也是瞬间明白过来，移动是大头，传送就是给你随便用的工具
我们是从
我去，超级雷霆大粪题，赶紧打完暴力跑路
目前看来，特殊性质b是极为好打的，先把n<=2000的统一给打掉吧
算了，先去把T2切掉，T2不算特别困难
C,T3暴力不会打，这题赶紧把暴力分拿到
算了，拿个特殊性质吧，15分钟，希望来得及
这个A就是一棵链
只要拿下这里的8分，省一就还有机会

*/