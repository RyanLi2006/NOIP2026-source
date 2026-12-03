#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int ll
const int MAXN=5e5+10;
const int MAXLN=21;
const int MAXQ=5e5+10;
int A[MAXN];
ll X[MAXN];
ll sum[MAXN];
struct Pos{
    int pos; // the pos-th monster
    ll x;
}prem[MAXN][MAXLN],sufm[MAXN][MAXLN];
int lgt[MAXN];
int find_posl(int n,ll x){
    return lower_bound(X,X+n+1,x)-X;
}
int find_posu(int n,ll x){
    return upper_bound(X,X+n+1,x)-X;
}
Pos get_max_suf(int x,int y){
    int tlgt=lgt[y-x];
    auto suf1=sufm[x][tlgt];
    auto suf2=sufm[y-tlgt][tlgt];
    if(suf1.x<suf2.x)return suf2;
    else return suf1;
}
int find_suf(int pos,ll x){ // find the last greater than x in sufm
    int l=0,r=pos+1;
    while(l<r-1){
        int mid=(l+r)/2;
        // cout<<"g1 "<<pos<<' '<<mid<<' '<<get_max_suf(mid,pos).pos<<' '<<get_max_suf(mid,pos).x<<endl;
        if(get_max_suf(mid,pos).x<=x)r=mid;
        else l=mid;
    }
    return l;
}
Pos get_max_pre(int x,int y){
    int tlgt=lgt[y-x];
    auto pre1=prem[x][tlgt];
    auto pre2=prem[y-tlgt][tlgt];
    if(pre1.x>pre2.x)return pre1;
    else return pre2;
}
int find_pre(int n,int pos,ll x){ // find the first greater than x in prem
    int l=pos,r=n+1;
    while(l<r-1){
        int mid=(l+r)/2;
        // cout<<"g2 "<<pos+1<<' '<<mid<<' '<<get_max_pre(pos+1,mid).pos<<' '<<get_max_pre(pos+1,mid).x<<endl;
        if(get_max_pre(pos+1,mid).x>x)r=mid;
        else l=mid;
    }
    return r;
}
void solve(int n,int q,int c){
    sum[0]=0;
    for(int i=1;i<=n;i++){
        cin>>A[i];
        sum[i]=sum[i-1]+A[i];
    }
    for(int i=1;i<=n;i++)cin>>X[i];
    X[0]=-2e18;
    X[n+1]=2e18;
    for(int i=1;i<=n;i++){
        ll x=A[i]-sum[i-1];
        prem[i][0]={i,x};
    }
    for(int i=n;i>0;i--){
        ll x=A[i]-sum[n]+sum[i];
        sufm[i][0]={i,x};
    }
    for(int s=1;s<MAXLN;s++){
        for(int i=0;i<=n-(1<<s)+2;i++){
            if(prem[i][s-1].x>=prem[i+(1<<(s-1))][s-1].x)prem[i][s]=prem[i][s-1];
            else prem[i][s]=prem[i+(1<<(s-1))][s-1];
            if(sufm[i][s-1].x<=sufm[i+(1<<(s-1))][s-1].x)sufm[i][s]=sufm[i+(1<<(s-1))][s-1];
            else sufm[i][s]=sufm[i][s-1];
        }
    }
    lgt[1]=0;
    for(int i=2;i<=n+2;i++)lgt[i]=lgt[i>>1]+1;
    while(q--){
        ll b,r;
        int y;
        cin>>b>>y>>r;
        bool dir=1;
        int pos=find_posl(n,y)-1;
        ll ans1=0,ans2=0;
        int flag=0;
        while(true){
            if(dir==1){
                auto tpos=find_pre(n,pos,b+ans2-sum[pos]);
                int ttpos=find_posu(n,y+r)-1;
                // cout<<"a "<<r<<' '<<tpos<<' '<<ttpos<<' '<<b+ans2-sum[pos]<<endl;
                if(ttpos<tpos-1){
                    ans1=max(ans1,ttpos);
                    // cout<<"c "<<ans1<<' '<<ans2<<' '<<flag<<endl;
                    break;
                }
                if(ans1>=tpos-1)flag++;
                else{
                    ans1=tpos-1;
                    flag=0;
                }
                r-=2*(X[tpos]-y);
                if(r<=0)break;
            }
            else{
                auto tpos=find_suf(pos,b+ans1-sum[n]+sum[pos]);
                int ttpos=find_posl(n,y-r);
                // cout<<"b "<<r<<' '<<tpos<<' '<<ttpos<<' '<<b+ans1-sum[n]+sum[pos]<<endl;
                if(tpos<ttpos){
                    ans2=min(ans2,ttpos-1);
                    // cout<<"c "<<ans1<<' '<<ans2<<' '<<flag<<endl;
                    break;
                }
                if(ans2<=tpos)flag++;
                else{
                    ans2=tpos;
                    flag=0;
                }
                r-=2*(y-X[tpos]);
                if(r<=0)break;
            }
            dir=!dir;
            // cout<<"c "<<ans1<<' '<<ans2<<' '<<flag<<endl;
            if(flag>=2)break;
        }
        cout<<b+sum[ans1]-sum[ans2]<<' ';
    }
    cout<<endl;
}
signed main(){
#ifndef LOCAL
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        solve(n,q,c);
    }
    return 0;
}