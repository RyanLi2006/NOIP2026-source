#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll a[500005];
ll lc[500005];
ll sum[500005];
ll lg[500005];
ll st[2][500005][22];
ll n,q;

ll getsum(ll l,ll r){
    if(l>r)return 0;
    return sum[r]-sum[l-1];
}

ll check(ll t,ll l,ll r){
    ll siz=lg[r-l+1];
    return max(st[t][l][siz],st[t][r-(1<<siz)+1][siz]);
}

ll getnxtR(ll p,ll x){
    ll ofst=getsum(1,p-1);
    ll L=p,R=n+1;
    while(L<R){
        ll mid=(L+R)>>1;
        if(check(0,p,mid)+ofst>x)R=mid;
        else L=mid+1;
    }
    return L;
}
ll getnxtL(ll p,ll x){
    ll ofst=getsum(p+1,n);
    ll L=0,R=p;
    while(R>L){
        ll mid=((L+R)>>1)+((L+R)&1);
        if(check(1,mid,p)+ofst>x)L=mid;
        else R=mid-1;
    }
    return R;
}

void query(){
    ll x,y,t;
    cin>>x>>y>>t;
    ll idx=lower_bound(lc,lc+n+2,y)-lc;
    ll cur=y;
    ll L=idx-1,R=idx;
    ll drt=0;
    for(ll i=1;i<=33;i++){
        if(drt==0){
            if(t<lc[R]-cur){
                cout<<x<<' ';
                return;
            }
            t-=lc[R]-cur;
            cur=lc[R];
            ll nxtR=getnxtR(R,x);
            if(t<lc[nxtR]-cur){
                ll cidx=upper_bound(lc,lc+n+2,cur+t)-lc;
                x+=getsum(R,cidx-1);
                cout<<x<<' ';
                return;
            }
            x+=getsum(R,nxtR-1);
            t-=lc[nxtR]-cur;
            cur=lc[nxtR];
            R=nxtR;
            drt=1;
        }else{
            if(t<cur-(lc[L])){
                cout<<x<<' ';
                return;
            }
            t-=cur-(lc[L]);
            cur=lc[L];
            ll nxtL=getnxtL(L,x);
            if(t<cur-(lc[nxtL])){
                ll cidx=lower_bound(lc,lc+n+2,cur-t)-lc-1;
                x+=getsum(cidx+1,L);
                cout<<x<<' ';
                return;
            }
            x+=getsum(nxtL+1,L);
            t-=cur-(lc[nxtL]);
            cur=lc[nxtL];
            L=nxtL;
            drt=0;
        }
    }
    cout<<x<<' ';
    return;
}

void solve(){

    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for(ll i=1;i<=n;i++)cin>>lc[i];
    lc[0]=-5e18,lc[n+1]=5e18;
    for(ll i=1;i<=n;i++){
        st[0][i][0]=a[i]-getsum(1,i-1);
        st[1][i][0]=a[i]-getsum(i+1,n);
    }
    for(ll k=0;k<=1;k++){
        for(ll j=1;j<=20;j++){
            for(ll i=1;i+(1<<j)-1<=n;i++){
                st[k][i][j]=max(st[k][i][j-1],st[k][i+(1<<(j-1))][j-1]);
            }
        }
    }
    while(q--){
        query();
    }

    cout<<'\n';

}

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    cin.tie(nullptr)->sync_with_stdio(false);

    for(ll i=2;i<=500002;i++)
        lg[i]=lg[i>>1]+1;

    ll c,t;
    cin>>c>>t;
    while(t--)solve();

    return 0;

}

//cmhaitiaowu bless me!