#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ST1[500005][19];
ll ST2[500005][19];
ll psm[500005];
ll pts[500005];
ll arr[500005];
int n;
int get_nxt(int ind,ll x){
    // clog<<ind<<'\n';
    if(ind>n)return ind;
    ll y=x-psm[ind-1];
    ind--;
    for(int i=18;i>=0;i--)if(ind+(1<<i)<=n){
        if(ST1[ind+1][i]<=y)ind+=1<<i;
    }
    return ind+1;
}
int get_lst(int ind,ll x){
    if(ind==0)return 0;
    ll y=x+psm[ind];
    ind++;
    for(int i=18;i>=0;i--)if(ind-(1<<i)>=1){
        if(ST2[ind-1][i]<=y)ind-=1<<i;
    }
    return ind-1;
}
int smq;
void slv(){
    int q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>arr[i];
    for(int i=1;i<=n;i++)cin>>pts[i];
    for(int i=1;i<=n;i++)psm[i]=psm[i-1]+arr[i];
    for(int i=1;i<=n;i++)ST1[i][0]=arr[i]-psm[i-1];
    for(int i=1;i<=n;i++)ST2[i][0]=arr[i]+psm[i];
    for(int i=1;i<19;i++)for(int j=1;j+(1<<i)-1<=n;j++)ST1[j][i]=max(ST1[j][i-1],ST1[j+(1<<i-1)][i-1]);
    for(int i=1;i<19;i++)for(int j=1<<i;j<=n;j++)ST2[j][i]=max(ST2[j][i-1],ST2[j-(1<<i-1)][i-1]);
    arr[0]=arr[n+1]=100000000000000000;
    pts[0]=-100000000000000000;pts[n+1]=100000000000000000;
    while(q--){
        smq++;
        int y;ll r,b;
        cin>>b>>y>>r;/*
        if(smq==5696){
            for(int i=1;i<=n;i++)clog<<arr[i]<<' ';
            clog<<'\n';
            for(int i=1;i<=n;i++)clog<<pts[i]<<' ';
            clog<<'\n';
            clog<<b<<' '<<y<<' '<<r<<'\n';
        }*/
        if(y>pts[n]){
            cout<<b<<' ';
            continue;
        }
        int ind=lower_bound(pts+1,pts+n+1,1ll*y)-pts;
        if(r<pts[ind]-y){
            cout<<b<<' ';
            continue;
        }
        r-=pts[ind]-y;
        int L=ind-1,R=ind;
        while(1){
            if(arr[L]>b&&arr[R]>b)break;
            int nL=L,nR=R;
            nR=get_nxt(R,b);
            if(nR==n+1||pts[nR]-pts[R]>r){
                int nwind=upper_bound(pts+1,pts+n+1,pts[R]+r)-pts-1;
                b+=psm[nwind]-psm[R-1];
                break;
            }
            r-=pts[nR]-pts[R];
            b+=psm[nR-1]-psm[R-1];
            R=nR;
            if(r<pts[R]-pts[L])break;
            r-=pts[R]-pts[L];
            nL=get_lst(L,b);
            if(nL==0||pts[L]-pts[nL]>r){
                int nwind=lower_bound(pts+1,pts+n+1,pts[L]-r)-pts;
                b+=psm[L]-psm[nwind-1];
                break;
            }
            r-=pts[L]-pts[nL];
            b+=psm[L]-psm[nL];
            L=nL;
            if(r<pts[R]-pts[L])break;
            r-=pts[R]-pts[L];
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(0);cin.tie(0);
    int c,tc;
    cin>>c>>tc;
    while(tc--)slv();
    return 0;
}