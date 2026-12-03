#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=600010;
int n,q;
int a[N],x[N];
int sum[N];
int lty[N];
struct LUOTIANYI{
    int miku[4*N];
    void push_up(int id){
        miku[id]=max(miku[id*2],miku[id*2+1]);
    }
    void build(int id,int l,int r){
        if(l==r){
            miku[id]=lty[l];
            return ;
        }
        int mid=l+r>>1;
        build(id*2,l,mid);
        build(id*2+1,mid+1,r);
        push_up(id);
    }
    int query(int id,int l,int r,int p){
        if(l==r){
            return l;
        }
        int mid=l+r>>1;
        if(miku[id*2]>p){
            return query(id*2,l,mid,p);
        }else if(miku[id*2+1]>p){
            return query(id*2+1,mid+1,r,p);
        }else return n+1;
    }
}seg;
void solve2(){
    cin>>n>>q;
    int mx=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++){
        mx=max(mx,a[i]);
        sum[i]=sum[i-1]+a[i];
        lty[i]=a[i]-sum[i-1];
    }
    seg.build(1,1,n);
    while(q--){
        int b,y,R;
        cin>>b>>y>>R;
        int yzl=seg.query(1,1,n,b);
        // cout<<yzl<<":"<<lty[yzl]<<"  ";
        if(x[yzl]-y>R){
            int ttt=upper_bound(x+1,x+1+n,y+R)-x-1;
            cout<<b+sum[ttt]<<" ";
            // cout<<ttt<<"t ";
        }else{
            cout<<b+sum[yzl-1]<<" ";
            // cout<<yzl<<"y "; 
        }
    }
    cout<<"\n";
}
void solve(){
    cin>>n>>q;
    int mx=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++){
        mx=max(mx,a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    x[0]=-1e18;
    x[n+1]=1e18;
    while(q--){
        int b,y,R;
        cin>>b>>y>>R;
        int t=lower_bound(x+1,x+1+n,y)-x-1;
        // cout<<t<<" "<<t+1<<"\n";
        int l=t;
        int r=t+1;
        int tim=0;
        bool drct=0;//0:right    1:left
        int nw=y,pw=b;
        while(true){
            if(drct==0){
                int ndt=x[r]-nw;
                if(tim+ndt>R) break;
                if(pw>=a[r]){
                    pw+=a[r];
                    nw=x[r];
                    r++;
                }else{
                    nw=x[r];
                    drct=(!drct);
                }
                tim+=ndt;
            }else{
                int ndt=nw-x[l];
                if(tim+ndt>R) break;
                if(pw>=a[l]){
                    pw+=a[l];
                    nw=x[l];
                    l--;
                }else{
                    nw=x[l];
                    drct=(!drct);
                }
                tim+=ndt;
            }
            if(drct==0 && r==n+1) break;
            if(drct==1 && l==0) break;
            if(pw<a[l] && pw<a[r]) break;
            // cout<<l<<" "<<r<<" "<<tim<<" "<<drct<<" "<<nw<<" "<<pw<<"\n";
            if(pw>mx){
                if(drct==0){
                    int L=r,RR=n;
                    int ans=-1;
                    while(L<=RR){
                        int mid=L+RR>>1;
                        if(tim+x[mid]-nw<=R){
                            L=mid+1;
                            ans=mid;
                        }else RR=mid-1;
                        // cout<<mid<<"\n";
                    }
                    // cout<<n<<" "<<ans<<" "<<r<<"\n";
                    if(ans!=-1) pw+=sum[ans]-sum[r-1];
                    break;
                }else{
                    int L=1,RR=l;
                    int ans=-1;
                    while(L<=RR){
                        int mid=L+RR>>1;
                        if(tim+nw-x[mid]<=R){
                            RR=mid-1;
                            ans=mid;
                        }else L=mid+1;
                        // cout<<mid<<"\n";
                    }
                    // cout<<l<<" "<<ans<<"\n";
                    if(ans!=-1) pw+=sum[l]-sum[ans-1];
                    break;
                }
            }
        }
        cout<<pw<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        if(c>=15 && c<=17) solve2();
        else solve();
    }
    return 0;
}