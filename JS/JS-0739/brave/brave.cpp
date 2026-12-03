#include <bits/stdc++.h>
#define ll long long
#define isok cout << "ok" << endl
#define db(a,n) cout << a << ":" << n << endl
using namespace std ;
const ll MAXN = 500005 ;
ll c , t , n , q , i , a[MAXN] , x[MAXN] , b[MAXN] , y[MAXN] , r[MAXN] , sum[MAXN] ;
short cnt[MAXN] ;
ll calc(ll l , ll r){
    if(l>r){
        swap(l,r) ;
    }
    return sum[r]-sum[l-1] ;
}
ll findl(ll pos , ll &cur , ll &t , ll xx){
    ll ans = pos ;
    for(ll i=pos+1;i<=n+1;i++){
        if(cur+calc(pos,i-1)>=a[i] && t+x[i-1]-x[pos]<=r[xx]){
            continue ;
        }else {
            if(t+x[i-1]-x[pos]>r[xx]){
                cur += calc(pos,i-1) ;
                t += x[i-1]-x[pos] ;
                return -1 ;
            }else {
                if(cur+calc(pos,i-1)<a[i]){
                    cur += calc(pos,i-1) ;
                    return i-1 ;
                }
            }
        }
    }
    return n ;
}
ll findr(ll pos , ll &cur , ll &t , ll xx){
    ll ans = pos ;
    for(ll i=pos-1;i>=0;i--){
        if(cur+calc(pos,i+1)>=a[i] && t+abs(x[i+1]-x[pos])<=r[xx]){
            continue ;
        }else {
            if(t+abs(x[i+1]-x[pos])>r[xx]){
                cur += calc(pos,i+1) ;
                t += abs(x[i+1]-x[pos]) ;
                return -1 ;
            }else {
                if(cur+calc(pos,i+1)<a[i]){
                    cur += calc(pos,i+1) ;
                    return i+1 ;
                }
            }
        }
    }
    return 1 ;
}
ll solve(ll xx){
    ll pos = 0 , t = 0 , cur = b[xx] , tmp , dir = 1 , pre = -1 ;
    memset(cnt,0,sizeof(cnt)) ;
    while(pos+1<n+2){
        if(x[pos+1]<y[xx]){
            pos++ ;
        }else {
            break ;
        }
    }
    if(pos==n+1){
        return cur ;
    }
    t += x[pos+1]-y[xx] ;
    pos++ ;
    while(t<=r[xx]){
        if(dir==-1 && pos==0){
            return cur ;
        }
        if(dir==1 && pos==n+1){
            return cur ;
        }
        if(cnt[pos]==1 && cur<a[pos]){
            return cur ;
        }
        if(cur<a[pos]){
            if(pre!=-1){
                t += abs(x[pos]-x[pre]) ;
                cnt[pos]++ ;
                tmp = pos ;
                pos = pre ;
                pre = tmp ;
                dir = -dir ;
            }else {
                dir = -dir ;
                t += abs(x[pos]-x[pos+dir]) ;
                cnt[pos]++ ;
                pre = pos ;
                pos += dir ;
            }
        }else {
            if(dir==1){
                cur += a[pos] ;
                tmp = findl(pos,cur,t,xx) ;
                if(tmp==-1){
                    return cur ;
                }
                t += abs(x[tmp]-x[pos]) ;
                pos = tmp ;
            }else {
                cur += a[pos] ;
                //db("cur",cur) ;
                tmp = findr(pos,cur,t,xx) ;
                //db("cur",cur) ;
                if(tmp==-1){
                    return cur ;
                }
                t += abs(x[tmp]-x[pos]) ;
                pos = tmp ;
            }
            t += abs(x[pos]-x[pos+dir]) ;
            pos += dir ;
        }
    }
    return cur ;
}
int main(){
    freopen("brave.in","r",stdin) ;
    freopen("brave.out","w",stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(0) ;
    cout.tie(0) ;
    cin >> c >> t ;
    while(t--){
        cin >> n >> q ;
        for(i=1;i<=n;i++){
            cin >> a[i] ;
            sum[i] = sum[i-1]+a[i] ;
        }
        for(i=1;i<=n;i++){
            cin >> x[i] ;
        }
        x[0] = x[1] ;
        x[n+1] = x[n] ;
        for(i=1;i<=q;i++){
            cin >> b[i] >> y[i] >> r[i] ;
        }
        for(i=1;i<=q;i++){
            cout << solve(i) << " " ;
        }
        cout << '\n' ;
    }
    return 0 ;
}
