#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;
typedef unsigned long long ull;
typedef double db;
const int N = 5e5+5;
const int mod = 1e9+7;
#define file "brave"

ll re();

ll n ,q ;
ll dmg[N];//；每个魔物的攻击力
ll pos[N];//；每个魔物的位置

set<ll> st;
ll lst[N];

void read(){
     n =re(),q = re();
     //由题：已排好序
    for(int i = 1 ;i <= n;i++){
        dmg[i] = re();
    }
      for(int i = 1 ;i <= n;i++){
        pos[i] = re();
    }
}

void force(ll d,ll p,ll r){
    //攻击力 坐标 总时间
    // ll d = re(),p = re(),r = re();
    int dir = 1;
    ll nowdmg = d;
    ll nowpos = p;
    st.clear();
    for(int i = 1;i <= n;i++){
        lst[i] = -1;
        st.insert(pos[i]);
    }
    while(r){
        if(dir > 0){
            
            auto it = st.upper_bound(nowpos);
            if(it == st.end())break;
            ll nxtpos = *it;
            ll id = lower_bound(pos+1,pos+1+n,nxtpos)-pos;
            if(lst[id] == nowdmg){
                break;
            }
            lst[id] = nowdmg;
            ll need = nxtpos - nowpos;
            //  printf("方向为正，现在剩余%lld,需要%lld,下一个为%lld,我现在伤害%lld,其伤害:%lld\n",r,need,nxtpos,nowdmg,dmg[id]);
            if(r >= need){
                if(nowdmg >= dmg[id]){
                    // printf("干掉+%lld\n",dmg[id]);
                    st.erase(it);
                    nowdmg += dmg[id];
                }
                else{
                    dir *= -1;
                }
                nowpos = nxtpos;
                r -= need;
            }else{
                break;
            }
        }else{
            auto it = st.lower_bound(nowpos);
            if(it == st.begin())break;
            ll lstpos = *--it;
            ll id = lower_bound(pos+1,pos+1+n,lstpos)-pos;
                if(lst[id] == nowdmg){
                break;
            }
            lst[id] = nowdmg;
            ll need = nowpos-lstpos;
            //   printf("方向为负，现在剩余%lld,需要%lld,往回下一个为%lld,我现在伤害%lld,其伤害:%lld\n",r,need,lstpos,nowdmg,dmg[id]);
            if(r >= need){
                if(nowdmg >= dmg[id]){
                    // printf("干掉+%lld\n",dmg[id]);
                    st.erase(it);
                    nowdmg += dmg[id];
                }
                else{
                    dir *= -1;
                }
                nowpos = lstpos;
                r -= need;
            }else{
                break;
            }
        }
    }
    printf("%lld ",nowdmg);
    // puts("");
}

ll baseneed[N];
ll presum[N];
ll predis[N];

void sol2(ll d,ll p,ll ene){
    ll l = 0, r = lower_bound(baseneed+1,baseneed+1+n,d+1) - baseneed - 1;
    ll ans = 0;
    while(l <= r){
        ll mid = (l+r)>>1;
        ll need = pos[1] - p + predis[mid];
        if(need <= ene){
            ans = mid;
            l = mid+1;
        }else{
            r = mid-1;
        }
    }
    printf("%lld ",presum[ans]+d);
}

void judge(){
    read();
    ll predmg = 0;
    
    for(int i = 1;i <= n;i++){
        baseneed[i] = max(baseneed[i-1],dmg[i]-predmg);
        predmg+=dmg[i];
        presum[i] = predmg;
        if(i>1)predis[i] = predis[i-1] + pos[i]-pos[i-1];
    }
    for(int i = 1;i <= q;i++){
        ll d = re(),p = re(),r = re();
        if(p < pos[1]){
            sol2(d,p,r);
        }else{
            force(d,p,r);
        }
    }
    puts("");
}

int main(){
    freopen(file".in","r",stdin);
    freopen(file".out","w",stdout);
    // auto strm = clock();
    re();
    ll t = re();
    while(t--){
        judge();
    }
    // printf("%.5f\n",((double)(clock()-strm)/(double)CLOCKS_PER_SEC));
    return 0;
}

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-')t = -t;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + ch - 48;
        ch = getchar();
    }
    return x * t;
}
/*
题意：
需要维护从x位置开始，d攻击力在r时间内能取得的最大攻击力，显然的是，需要维护对吧
最多走r个单位那么
不管，先打暴力
欸其实可以离线做？
*/