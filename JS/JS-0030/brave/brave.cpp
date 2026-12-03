#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define pb push_back
#define mp make_pair
using namespace std;
long long cc,t;
long long n,q,a[500005],x[500005];
struct st{
    long long a[500005],x[500005];
    long long qz[500005],bz[19][500005];
    bool rrr;
    long long check(int l,int r){
        int t=__lg(r-l+1);
        return max(bz[t][l],bz[t][r-(1<<t)+1]);
    }
    void csh(){
        for(int i=1;i<=n;i++){
            qz[i]=qz[i-1]+a[i];
            bz[0][i]=a[i]-qz[i-1];
        }
        x[n+1]=1ll<<60;
        for(int i=1;i<19;i++){
            int t=n-(1<<i)+1;
            for(int j=1;j<=t;j++){
                bz[i][j]=max(bz[i-1][j],bz[i-1][j+(1<<i-1)]);
            }
        }
    }
    int bs(long long x,int cur){
        int l=cur,r=n,mid,ans=cur-1;
        while(l<=r){
            mid=l+r>>1;
            if(check(cur,mid)<=x){
                ans=max(ans,mid);
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return ans;
    }
    int bs1(long long xx,int cur,long long ps){
        int l=cur,r=n,mid,ans=cur-1;
        while(l<=r){
            mid=l+r>>1;
            if(abs(x[mid]-ps)<=xx){
                ans=max(ans,mid);
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return ans;
    }
    bool f(int &cur,long long &b,long long &r,long long &ps){
        int wz=bs(b-qz[cur-1],cur);
        bool res=0;
        if(wz==cur-1)res=1;
        if(abs(x[wz+1]-ps)<=r){
            b+=qz[wz]-qz[cur-1];
            cur=wz+1;
            r-=abs(x[wz+1]-ps);
            ps=x[wz+1];
        }else{
            wz=bs1(r,cur,ps);
            b+=qz[wz]-qz[cur-1];
            cur=wz+1;
            r=0;
            ps=x[wz+1];
        }
        return res;
    }
}c,c1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c.rrr=0;
    c1.rrr=1;
    cin>>cc>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            c.a[i]=a[i];
            c.x[i]=x[i];
            c1.a[n-i+1]=a[i];
            c1.x[n-i+1]=x[i];
        }
        c.csh();
        c1.csh();
        while(q--){
            long long b,ps,r;
            cin>>b>>ps>>r;
            int wz=lower_bound(x+1,x+n+1,ps)-x;
            int cur=wz,cur1=n-wz+2;
            bool la=0;
            int fx=0;
            while(r){
                bool t;
                if(fx==0){
                    t=c.f(cur,b,r,ps);
                }else{
                    t=c1.f(cur1,b,r,ps);
                }
                fx^=1;
                if(t&&la)break;
                la=t;
            }
            cout<<b;
            if(q)cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
