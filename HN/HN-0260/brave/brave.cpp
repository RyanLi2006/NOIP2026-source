#include<bits/stdc++.h>
#define int long long 
using namespace std ;
const int N = 5e5 + 5 ;
int c , t , n , q , b , y , r ;//测试点编号,测试数据组数,魔物的数量,小 Z 的挑战次数,挑战开始时勇者的攻击力,坐标,以及该次挑战的时长
struct node{
    int a , x ; 
    bool cun ;//每只魔物的攻击力,每只魔物的坐标,有没有没打死
    node(){a = x = 0 ; cun = 1 ;}
    node(int _a , int _x){a = _a , x = _x ;} 
}mo[N] , yong ;
int erfen(int ll , int rr){
    while(ll <= rr){
        int mid = (ll + rr) >> 1 ;
        if(mo[mid].x <= yong.x){
            ll = mid + 1 ;
        }
        else rr = mid - 1 ;
    } 
    return ll ;
}
void dfs(int now , int cnt , int op){
    now += op ;
    int kk = cnt + abs(mo[now].x - yong.x) ;
    if(kk > r + 1 || now > n || now < 1 || kk > 2 * n)return ;
    if(mo[now].cun == 0)dfs(now , kk , op) ;
    else if(mo[now].a <= yong.a){
        yong.a += mo[now].a ;
        yong.x = mo[now].x ;
        mo[now].cun = 0 ;
        dfs(now , kk , op) ;
    }
    else if(mo[now].a > yong.a){
        op = -1 ;
        dfs(now , cnt , op) ;
    }
}
signed main(){

    freopen("brave.in" , "r" , stdin) ;
    freopen("brave.out" , "w" , stdout) ;

    cin >> c >> t ;
    while(t -- ){
        for(int i = 1 ; i <= n ; i ++ )mo[i].a = mo[i].x = 0 , mo[i].cun = 1 ;
        cin >> n >> q ;
        for(int i = 1 ; i <= n ; i ++ ){
            cin >> mo[i].a ;
        }
        for(int i = 1 ; i <= n ; i ++ ){
            cin >> mo[i].x ;
        }
        for(int i = 1 ; i <= q ; i ++ ){
            for(int i = 1 ; i <= n ; i ++ )mo[i].cun = 1 ;
            cin >> b >> y >> r ;
            yong = node(b , y) ;
            bool op = 1 ;
            int now = erfen(1 , n) , cnt = abs(mo[now].x - yong.x) ;
            if(cnt > r || now > n || now < 1){
                cout << yong.a << ' ' ;
                continue ;
            }
            if(mo[now].a <= yong.a){
                yong.a += mo[now].a ;
                mo[now].cun = 0 ;
                dfs(now , cnt , op) ;
            }
            else{
                op = -1 ;
                dfs(now - 1 , cnt , op) ;
            }
            cout << yong.a << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}