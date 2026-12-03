#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500010];
int pre[500010];
int w[500010];
void rit(int r,int &ans,int &s,int &now,int &mr){
    int an=n+1;
    for(int i=r;i<=n;i++){
        if(a[i]>(pre[i-1]-pre[r-1]+ans)){
            an = i;
            break;
        }
    }
    if(w[an]-now<=s){
        s-=(w[an]-now);
        ans+=(pre[an-1]-pre[r-1]);
        now = w[an];
        mr = an;
        return;
    }
    else{
        int mrt = lower_bound(w+r,w+n+2,now+s)-w;
        if(mrt==r){
            s=0;
            return;
        }
        else{
            s=0;
            ans+=(pre[mrt]-pre[r-1]);
            return;
        }
    }
}
void lit(int l,int &ans,int &s,int &now,int &ml){
    int an=0;
    for(int i=l;i>=1;i--){
        if(a[i]>(pre[l]-pre[i]+ans)){
            an = i;
            break;
        }
    }
    if(now-w[an]<=s){
        s-=(now-w[an]);
        ans+=(pre[l]-pre[an]);
        now = w[an];
        ml = an;
        return;
    }
    else{
        int mrt = lower_bound(w,w+l+1,now-s)-w;
        if(mrt==(l+1)){
            s=0;
            return;
        }
        else{
            s=0;
            ans+=(pre[l]-pre[mrt]);
            return;
        }
    }
}
int solve(int b,int y,int s){
    if(y>w[n]) return b;
    int now = y;
    int r=lower_bound(w+1,w+1+n,y)-w,l=r-1;
    int ans=b;
    while(1){
        if((a[r]>ans&&a[l]>ans)||(s==0)){
            return ans;
        }
        if(a[r]>ans){
            s-=(w[r]-now);
            if(s<0){
                return ans;
            }
            now = w[r];
        }
        else if(r==(n+1)){
            return ans;
        }
        else{
            rit(r,ans,s,now,r);
        }
        if(s==0) return ans;
        if(l==0||r==(n+1)||(s==0)) return ans;
        if(a[l]>ans){
            s-=(now-w[l]);
            if(s<0){
                return ans;
            }
            now = w[l];
        }
        else if(l==0){
            return ans;
        }
        else{
            lit(l,ans,s,now,l);
        }
        if(l==0||r==(n+1)||(s==0)) return ans;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){ 
        cin>>n>>q;
        w[0] = -1e10;
        w[n+1] = 1e10;
        a[0] = 1e9;
        a[n+1] = 1e9;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=a[i]+pre[i-1];
        }
        pre[n+1] = pre[n]+a[n+1];
        for(int i=1;i<=n;i++){
            cin>>w[i];
        }
        for(int i=1;i<=q;i++){
            int bj,yj,sj;
            cin>>bj>>yj>>sj;
            cout<<solve(bj,yj,sj)<<" ";
        }
        for(int i=0;i<=n+2;i++){
            a[i]=w[i]=pre[i]=0;
        }
        cout<<"\n";
    }
    return 0;
}
// 0 1
// 6 4
// 5 6 8 5 7 1
// -5 -2 1 4 7 9
// 6 0 10
// 11 8 100
// 100 2 1
// 4 5 1000000000000000