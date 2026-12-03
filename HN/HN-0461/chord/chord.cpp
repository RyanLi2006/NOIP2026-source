#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int,int>
#define fi first
#define se second
int solve(int a, int b, int d){
    int t=(d-a%d)%d;
    return (a+t)*(b+t)/d;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c, t;
    cin>>c>>t;
    while(t--){
        int a, b, mi=LONG_LONG_MAX;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a, b);
        for(int i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                mi=min(mi, solve(a, b, i));
                mi=min(mi, solve(a, b, (b-a)/i));
            }
        }
        cout<<mi<<'\n';
    }
    return 0;
}
/*
你说的对，但是oi是一款由西西夫开发的一款全新开放类世界冒险游戏。故事发生在一个名为oj的虚拟世界。在这里，被老师和家长选中的人将成为oier，引导算法之力。你将扮演一位名为蒟蒻的神秘角色，在自由的旅行中邂逅性格不同，能力各异的队友，和他们一起击败用脚造数据毒瘤出题人，召回失散的金钩金气球，akioi。同时，逐步发掘oi世界里的真相。
*/