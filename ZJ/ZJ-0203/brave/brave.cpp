#include<bits/stdc++.h>
#define forUp(i,a,b) for(int i=(a);i<=(b);++i)
#define forUP(i,a,b) for(int i=(a);i<(b);++i)
#define forDown(i,a,b) for(int i=(a);i>=(b);--i)
#define pushb push_back
using int64=long long;
using namespace std;
int task_id,test_num,test_id;
void solve(int test_id);
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>task_id;
    cin>>test_num;
    for(test_id=1;test_id<=test_num;++test_id)solve(test_id);
    return 0;
}
constexpr int N=5e5+10;
int n,q;int64 A[N],X[N];
namespace solve1{
    bool check(){return task_id<=12;}
    int64 mx,pre[N];
    void solve(){
        forUp(i,1,n)mx=max(mx,A[i]);
        forUp(i,1,n)pre[i]=pre[i-1]+A[i];
        while(q--){
            int64 a,x,t;cin>>a>>x>>t;
            int p=upper_bound(X+1,X+n+1,x)-X;
            if(p==n+1){cout<<a<<' ';continue;}
            t-=X[p]-x;if(t<0){cout<<a<<' ';continue;}
            if(t==0){if(a>=A[p])a+=A[p];cout<<a<<' ';continue;}
            int l=p,r=p-1,d=1,lstl=-1,lstr=-1,prel=-1,prer=-1;x=p;
            if(a>=A[p])r=p,a+=A[p];else d=-1,lstl=l,lstr=r;
            while(true){
                if(x+d>n||x+d<1)break;
                t-=abs(X[x+d]-X[x]);x+=d;if(t<0)break;
                if(a>=mx){
                    if(d==1){
                        int p=upper_bound(X+x,X+n+1,X[x]+t)-X-1;
                        a+=pre[p]-pre[x-1];
                    }
                    else{
                        int p=lower_bound(X+1,X+x+1,X[x]-t)-X;
                        a+=pre[x]-pre[p-1];
                    }
                    break;
                }
                if(t==0){if(a>=A[x])a+=A[x];break;}
                if(a>=A[x]){
                    a+=A[x];
                    if(d==1)r=x;else l=x;
                }
                else{
                    if(prel==l&&prer==r)break;
                    prel=lstl,prer=lstr;lstl=l,lstr=r;
                    if(d==1)t-=X[x]-X[l],x=l,d=-1;
                    else t-=X[r]-X[x],x=r,d=1;
                }
            }
            cout<<a<<' ';
        }
        cout<<'\n';
    }
}
namespace solve2{
    bool check(){return 15<=task_id&&task_id<=17;}
    int64 pre[N],can[N];
    void solve(){
        forUp(i,1,n)pre[i]=pre[i-1]+A[i];
        forUp(i,1,n)can[i]=max(A[i]-pre[i-1],can[i-1]);
        while(q--){
            int64 a,x,t;cin>>a>>x>>t;
            int p1=upper_bound(X+1,X+n+1,x+t)-X-1;
            int p2=upper_bound(can+1,can+n+1,a)-can-1;
            a+=pre[min(p1,p2)];cout<<a<<' ';
        }
        cout<<'\n';
    }
}
namespace solve3{
    int64 pre[N],can[N],mx[20][N],mx2[20][N];
    int64 get(int l,int r){
        int g=__lg(r-l+1);
        return max(mx[g][l],mx[g][r-(1<<g)+1]);
    }
    int64 get2(int l,int r){
        int g=__lg(r-l+1);
        return max(mx2[g][l],mx2[g][r-(1<<g)+1]);
    }
    void solve(){
        forUp(i,1,n)pre[i]=pre[i-1]+A[i];
        forUp(i,1,n)mx[0][i]=A[i]-pre[i-1],mx2[0][i]=A[i]+pre[i];
        for(int i=0;(1<<i+1)<=n;++i)for(int j=1;j+(1<<i+1)-1<=n;++j)
            mx[i+1][j]=max(mx[i][j],mx[i][j+(1<<i)]),
            mx2[i+1][j]=max(mx2[i][j],mx2[i][j+(1<<i)]);
        forUp(qid,1,q){
            int64 a,x,t;cin>>a>>x>>t;
            int p=upper_bound(X+1,X+n+1,x)-X;
            if(p==n+1){cout<<a<<' ';continue;}
            t-=X[p]-x;if(t<0){cout<<a<<' ';continue;}
            if(t==0){if(a>=A[p])a+=A[p];cout<<a<<' ';continue;}
            int l=p,r=p-1,d=1,lstl=-1,lstr=-1,prel=-1,prer=-1;x=p;
            if(a>=A[p])r=p,a+=A[p];else d=-1,lstl=l,lstr=r;
            while(true){
                if(x+d>n||x+d<1)break;
                t-=abs(X[x+d]-X[x]);x+=d;if(t<0)break;
                if(d==1){
                    int p1=upper_bound(X+1,X+n+1,X[x]+t)-X-1;
                    int pl=x-1,pr=n;while(pl<pr){
                        int mid=pl+pr+1>>1;
                        if(a-pre[x-1]>=get(x,mid))pl=mid;
                        else pr=mid-1;
                    }
                    int p=min(p1,pl);
                    a+=pre[p]-pre[x-1];r=p;if(p==p1)break;
                    if(prel==l&&prer==r)break;
                    prel=lstl,prer=lstr;lstl=l,lstr=r;
                    t-=X[min(p+1,p1)]-X[x];
                    x=min(p+1,p1);t-=X[x]-X[l];x=l;
                    if(p==n)break;
                    d=-1;
                }
                else{
                    int p1=lower_bound(X+1,X+n+1,X[x]-t)-X;
                    int pl=1,pr=x+1;while(pl<pr){
                        int mid=pl+pr>>1;
                        if(a+pre[x]>=get2(mid,x))pr=mid;
                        else pl=mid+1;
                    }
                    int p=max(p1,pl);
                    a+=pre[x]-pre[p-1];l=p;if(p==p1)break;
                    if(prel==l&&prer==r)break;
                    prel=lstl,prer=lstr;lstl=l,lstr=r;
                    t-=X[x]-X[max(p-1,p1)];
                    x=max(p-1,p1);t-=X[r]-X[x];x=r;
                    if(p==1)break;
                    d=1;
                }
            }
            cout<<a<<' ';
        }
        cout<<'\n';
    }
}
void solve(int test_id){
    cin>>n>>q;
    forUp(i,1,n)cin>>A[i];
    forUp(i,1,n)cin>>X[i];
    if(solve1::check())return solve1::solve();
    if(solve2::check())return solve2::solve();
    solve3::solve();
}