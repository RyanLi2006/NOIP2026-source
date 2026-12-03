#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e5+5;
// const int MAXN=105;

struct node{
    ll x=-1,v;
    bool operator<(const node o)const{
        return this->x<o.x;
    }
}a[MAXN];

struct query{
    ll y,b,r,i,ans;
}b[MAXN];

ll n,m,q,c,T,bj[MAXN],vis[MAXN],minb[MAXN],sum[MAXN];

void solve_1(){
    for(ll i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i].v;
    }
    for(ll i=1;i<=n;i++){
        minb[i]=max(minb[i-1],a[i].v-sum[i-1]+sum[0]);
    }
    for(ll i=1;i<=q;i++){
        ll bi=b[i].b,yi=b[i].y,ri=b[i].r;
        ll l=1,r=n,rr=0,p=0;
        while(l<=r){
            ll mid=(l+r)>>1;
            if(a[mid].x-yi>ri){
                r=mid-1;
            }else{
                rr=mid;
                l=mid+1;
            }
        }
        if(a[1].x-yi>ri){
            rr=0;
        }
        l=0,r=rr;
        while(l<=r){
            ll mid=(l+r)>>1;
            if(minb[mid]>bi){
                r=mid-1;
            }else{
                p=mid;
                l=mid+1;
            }
        }
        cout << bi+sum[p] << " ";
    }
    cout << "\n";
}

void solve(){
    cin >> n >> q;
    for(ll i=1;i<=n;i++){
        cin >> a[i].v;
    }
    for(ll i=1;i<=n;i++){
        cin >> a[i].x;
    }
    for(ll i=1;i<=q;i++){
        b[i].i=i;
        cin >> b[i].b >> b[i].y >> b[i].r;
    }
    sort(a+1,a+1+n);
    if(c==15||c==16||c==17){
        solve_1();
        return;
    }
    for(ll i=1;i<=q;i++){
        ll bi=b[i].b,yi=b[i].y,ri=b[i].r;
        ll d=1,p=yi;
        node f; f.x=p;
        memset(bj,0,sizeof bj);
        memset(vis,0,sizeof vis);
        ll xx=lower_bound(a+1,a+1+n,f)-a;
        p=xx;
        if(f.x<a[1].x){
            p=1;
        }else if(f.x>a[n].x){
            p=n+1;
        }
        ri-=abs(a[p].x-yi);
        ll l=p-1,r=p;
        while(ri>=0){
            if(p>n||p<=0)break;
            if(bj[p]){
                if(d==1){
                    p++;
                }else{
                    p--;
                }
            }
            if(vis[p]>1)break;
            vis[p]++;
            if(d==1){
                if(a[p].v>bi){
                    d=0;
                    ri-=abs(a[p].x-a[l].x);
                    p=l;
                    continue;
                }else{
                    bi+=a[p].v;
                    ri-=abs(a[p+1].x-a[p].x);
                    bj[p]=1;
                    p++; r++;
                }
            }else{
                if(a[p].v>bi){
                    d=1;
                    ri-=abs(a[p].x-a[r].x);
                    p=r;
                    continue;
                }else{
                    bi+=a[p].v;
                    ri-=abs(a[p-1].x-a[p].x);
                    bj[p]=1;
                    p--; l--;
                }
            }
        }
        cout << bi << " ";
    }
    cout << "\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while(T--){
        solve();
    }
    return 0;
}

/*
0 1
6 1
28 11 21 5 4 29
885296368 885296382 885296382 885296404 885296406 885296423
12 885296389 506
*/