#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5+10;
ll n,q,a[N],x[N],lsh[N];

void solve1(){
    cin>>n>>q;
    for(int i = 1;i <= n;i++) scanf("%lld",a+i);
    for(int i = 1;i <= n;i++){
        scanf("%lld",x+i);
        lsh[i] = x[i];
    }
    sort(lsh+1,lsh+n+1);
    while(q--){
        ll b,y,t;
        scanf("%lld",&b);
        scanf("%lld",&y);
        scanf("%lld",&t);
        ll r = lower_bound(lsh+1,lsh+n+1,y) -lsh;
        ll l = r-1;
        ll awa = 1;
        while(t){
            if(a[l]>b && a[r]>b) break;
            if(awa == 1){
                if(r > n) break;
                if(lsh[r]-y <= t){
                    t -= lsh[r]-y;
                    y = lsh[r];
                    if(b >= a[r]){
                        b += a[r];
                        r++;
                    }
                    else{
                        awa = 0;
                    }
                }
                else t = 0;
            }
            else{
                if(l < 1) break;
                if(y-lsh[l] <= t){
                    t -= y-lsh[l];
                    y = lsh[l];
                    if(b >= a[l]){
                        b += a[l];
                        l--;
                    }
                    else{
                        awa = 1;
                    }
                }
                else t = 0;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

ll pre[N];
void solve2(){
    cin>>n>>q;
    for(int i = 1;i <= n;i++){
        scanf("%lld",a+i);
        pre[i] = pre[i-1]+a[i];
    }
    for(int i = 1;i <= n;i++){
        scanf("%lld",x+i);
        lsh[i] = x[i];
    }
    sort(lsh+1,lsh+n+1);
    while(q--){
        ll b,y,t;
        scanf("%lld",&b);
        scanf("%lld",&y);
        scanf("%lld",&t);
        ll r = lower_bound(lsh+1,lsh+n+1,y) -lsh;
        ll l = r-1;
        ll awa = 1;
        while(t){
            if(a[l]>b && a[r]>b) break;
            if(b >= 30){
                if(awa == 1){
                    ll pos = upper_bound(lsh+1,lsh+n+1,y+t) -lsh-1;
                    b += pre[pos]-pre[r-1];
                    break;
                }
                else{
                    ll pos = lower_bound(lsh+1,lsh+n+1,y-t) -lsh;
                    b += pre[l]-pre[pos-1];
                    break;
                }
            }
            if(awa == 1){
                if(r > n) break;
                if(lsh[r]-y <= t){
                    t -= lsh[r]-y;
                    y = lsh[r];
                    if(b >= a[r]){
                        b += a[r];
                        r++;
                    }
                    else awa = 0;
                }
                else t = 0;
            }
            else{
                if(l < 1) break;
                if(y-lsh[l] <= t){
                    t -= y-lsh[l];
                    y = lsh[l];
                    if(b >= a[l]){
                        b += a[l];
                        l--;
                    }
                    else awa = 1;
                }
                else t = 0;
            }
        }
        cout<<b<<' ';
    }
    cout<<'\n';

    for(int i = 0;i <= n;i++){
        pre[i]=a[i]=lsh[i]=x[i]=0;

    }
}

ll ned[N];
void solve3(){
    cin>>n>>q;
    for(int i = 1;i <= n;i++){
        scanf("%lld",a+i);
        pre[i] = pre[i-1]+a[i];
    }
    for(int i = 1;i <= n;i++){
        scanf("%lld",x+i);
        lsh[i] = x[i];
    }
    sort(lsh+1,lsh+n+1);
    ll tmp=0;
    for(int i = 1;i <= n;i++){
        if(tmp < a[i]){
            ned[i]=ned[i-1]+a[i]-tmp;
            tmp = a[i]*2;
        }
        else{
            ned[i] = ned[i-1];
            tmp += a[i];
        }
    }

    while(q--){
        ll b,y,t;
        scanf("%lld",&b);
        scanf("%lld",&y);
        scanf("%lld",&t);

        ll pos = upper_bound(ned+1,ned+n+1,b) -ned-1;
        if(lsh[pos]-y <= t) b += pre[pos];
        else{
            int pp = upper_bound(lsh+1,lsh+pos+1,y+t) -lsh-1;
            b += pre[pp];
        }

        cout<<b<<' ';
    }
    cout<<'\n';

    for(int i = 0;i <= n;i++){
        ned[i]=pre[i]=a[i]=lsh[i]=x[i]=0;
    }
}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        if(c <= 9) solve1();
        if(c==10||c==11||c==12) solve2();
        if(c==15||c==16||c==17) solve3();

    }

    return 0;
}
