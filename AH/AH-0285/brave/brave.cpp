#include<bits/stdc++.h>
using namespace std;
long long n , q , b , y , r1 , tme = 0 , ans[500001];
bool way = 1;
struct monster{
    int a , x;//攻击,位置
}m1[500010] , m2[500010];
bool cmp(monster i , monster j){
    if(i.x > j.x)return 0;
    else return 1;
}
int mid_check(long long y){
    int l = 1,r = n;
    while(l < r){
        int mid = (l+r)/2;
        if(m2[mid].x < y)l = mid+1;
        else r = mid;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c , t;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= 500005; i++)m1[i].a = 0,m1[i].x = 500005;
        for(int i = 1;i <= n; i++)cin >> m1[i].a;
        for(int i = 1;i <= n; i++)cin >> m1[i].x;
        sort(m1+1,m1+n+1,cmp);
        for(int i = 1;i <= q;i++){
            cin >> b >> y >> r1;//攻击，坐标，时长
            tme = 0;
            for(int i = 1;i <= n; i++)m2[i].x = m1[i].x,m2[i].a = m1[i].a;
            if(y > m1[n].x){
                ans[i] = b;
                continue;
            }
            while(tme <= r1){
                if(y >= m1[n].x){
                    ans[i] = b;
                    break;
                }
                if(y <= m1[1].x){
                    ans[i] = b;
                    break;
                }
                if(way){
                    if(m2[mid_check(y)].a <= b){
                        tme += abs(m2[mid_check(y)].x-y);
                        if(tme > r1)break;
                        b += m2[mid_check(y)].a;
                        y = m2[mid_check(y)].x;
                        m2[mid_check(y)].x = 500005;
                        sort(m2+1,m2+n+1,cmp);
                    }else if(m2[mid_check(y)].a > b){
                        tme += 2*(m2[mid_check(y)].x-y);
                        if(tme > r1)break;
                        way = 0;
                    }
                }else if(!way){
                    if(m2[mid_check(y)-1].a <= b){
                        tme += abs(m2[mid_check(y)-1].x-y);
                        if(tme > r1)break;
                        b += m2[mid_check(y)-1].a;
                        y = m2[mid_check(y)-1].x;
                        m2[mid_check(y)-1].x = 500005;
                        sort(m2+1,m2+n+1,cmp);
                    }else{
                        tme += abs(2*(y-m2[mid_check(y)-1].x));
                        if(tme > r1)break;
                        way = 1;
                    }
                }
            }
            ans[i] = b;
        }
        for(int i = 1;i <= q; i++)cout << ans[i] << " ";
        cout << '\n';
    }
    return 0;
}
