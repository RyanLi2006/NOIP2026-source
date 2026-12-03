#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 5e5+5;

int n,q,a[N],x[N];
int ld[20][N],rd[20][N];
int lt[20][N],rt[20][N];
ll sum[N],b,y,ti;

inline int movl(int fr,ll hs){
    for (int i=19; i>=0; i--){
        if (ld[i][fr]<=hs){
            ll ad=sum[fr]-sum[lt[i][fr]];
            hs+=ad,fr=lt[i][fr];
        }
    }
    return fr;
}

inline int movr(int fr,ll hs){
    for (int i=19; i>=0; i--){
        if (rd[i][fr]<=hs){
            ll ad=fr?(sum[rt[i][fr]-1]-sum[fr-1]):0;
            hs+=ad,fr=rt[i][fr];
        }
    }
    return fr;
}

inline ll til(int fr,ll hs){
    ll cn=x[fr]-hs;
    int pos=lower_bound(x+1,x+1+n,cn)-x;
    return sum[fr]-(pos?sum[pos-1]:0);
}

inline ll tir(int fr,ll hs){
    ll cn=x[fr]+hs;
  //  cout<<fr<<","<<hs<<endl;
    int pos=upper_bound(x+1,x+1+n,cn)-x-1;
  //  cout<<fr<<" to "<<pos<<" qaq"<<endl;
    return sum[pos]-sum[fr-1];
}

void sol(){
    int fs=lower_bound(x+1,x+1+n,y)-x;
    if (fs>n){
        cout<<b;
        return;
    }
    ll fst=x[fs]-y;
    if (fst>ti){
        cout<<b;
        return;
    }
    ti-=fst;
    ll cur=fs,dir=1,ls=1;
    // ls: beat?
    int rb=cur,lb=cur-1;
    while (true){
        if (cur==0 || cur==n+1){
            cout<<b;
            return;
        }
        if (dir==1){
            // right
            int to=movr(cur,b);
           // cout<<cur<<","<<b<<":"<<to<<endl;
            ll len=x[to]-x[cur];
            if (ti<len){
                cout<<b+tir(cur,ti);
                return;
            }
            if (!fs && cur==to){
                cout<<b;
                return;
            }
            ti-=len;
            fs=(cur!=to);
            b+=sum[to-1]-sum[cur-1];
            rb=to;
            ti-=x[to]-x[lb];
            cur=lb;
            dir=-1;
           // cout<<ti<<" to "<<lb<<endl;
            if (to==n+1 || ti<0){
                break;
            }
        }
        else{
            // left
            int to=movl(cur,b);
           // cout<<cur<<","<<b<<":"<<to<<endl;
            ll len=x[cur]-x[to];
            if (ti<len){
                cout<<b+til(cur,ti);
                return;
            }
            if (!fs && cur==to){
                cout<<b;
                return;
            }
            ti-=len;
            fs=(cur!=to);
            b+=sum[cur]-sum[to];
            lb=to;
            ti-=x[rb]-x[to];
            cur=rb;
            dir=1;
            if (to==0 || ti<0){
                break;
            }
        }
    }
    cout<<b;
}

void solve(){
    cin>>n>>q;
    for (int i=1; i<=n; i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    for (int i=1; i<=n; i++){
        cin>>x[i];
    }
    x[0]=x[1]-1,x[n+1]=x[n]+1;
    for (int i=0; i<20; i++) ld[i][0]=rd[i][0]=ld[i][n+1]=rd[i][n+1]=0;
    lt[0][0]=rt[0][0]=0,rt[0][n+1]=lt[0][n+1]=n+1;
    for (int i=1; i<=n; i++){
        ld[0][i]=rd[0][i]=a[i];
        lt[0][i]=i-1,rt[0][i]=i+1;
    }
    for (int j=1; j<20; j++){
        for (int i=0; i<=n+1; i++){
            lt[j][i]=lt[j-1][lt[j-1][i]];
            rt[j][i]=rt[j-1][rt[j-1][i]];
        }
    }
    for (int j=1; j<20; j++){
        for (int i=1; i<=n; i++){
            int to=lt[j-1][i];
            ll ad=sum[i]-sum[to];
            if (ad+ld[j-1][i]<ld[j-1][to]) ld[j][i]=ld[j-1][to]-ad;
            else ld[j][i]=ld[j-1][i];
            to=rt[j-1][i];
            ad=sum[to-1]-sum[i-1];
            if (ad+rd[j-1][i]<rd[j-1][to]) rd[j][i]=rd[j-1][to]-ad;
            else rd[j][i]=rd[j-1][i];
        }
    }
    while (q--){
        cin>>b>>y>>ti;
        sol();
        if (q) cout<<" ";
    }
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

/*
- int/long long/__int128
- time/memory
- corner cases
- do not panic
*/

// world.execute(me);