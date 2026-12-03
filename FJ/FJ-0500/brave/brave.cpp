#include<iostream>
using namespace std;
#define ll long long

ll a[500010],x[500010];

namespace solve1_9{
    int bs(int n,ll pos){
        int l=0,r=n+1;
        while(l<r){
            int mid=l+r>>1;
            if(x[mid]<pos)l=mid+1;
            else r=mid;
            // cout<<"[bs] "<<l<<" "<<mid<<" "<<a[mid]<<" "<<r<<"\n";
        }
        return l;
    }
    void solve(){
        int n,q;
        cin>>n>>q;
        a[0]=a[n+1]=0;
        x[0]=-1e18,x[n+1]=1e18;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int R=bs(n,y),L=R-1;
            bool fl=0;
            while(1){
                if(fl==0){
                    if(x[R]-y>r)break;
                    r-=x[R]-y,y=x[R];
                    if(a[R]>b){
                        if(a[L]>b)break;
                        fl^=1;
                    }
                    else b+=a[R++];
                }else{
                    if(y-x[L]>r)break;
                    r-=y-x[L],y=x[L];
                    if(a[L]>b){
                        if(a[R]>b)break;
                        fl^=1;
                    }
                    else b+=a[L--];
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}

namespace solveB{
    int bs(int n,ll pos){
        int l=0,r=n+1;
        while(l<r){
            int mid=l+r>>1;
            if(x[mid]<pos)l=mid+1;
            else r=mid;
            // cout<<"[bs] "<<l<<" "<<mid<<" "<<a[mid]<<" "<<r<<"\n";
        }
        return l;
    }
    ll pre[500010];
    void solve(){
        int n,q;
        cin>>n>>q;
        a[0]=a[n+1]=0;
        x[0]=-1e18,x[n+1]=1e18;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        pre[0]=0;
        for(int i=1;i<=n+1;i++)pre[i]=pre[i-1]+a[i];
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int R=bs(n,y),L=R-1;
            bool fl=0;
            while(1){
                if(fl==0){
                    if(x[R]-y>r)break;
                    r-=x[R]-y,y=x[R];
                    if(a[R]>b){
                        if(a[L]>b)break;
                        fl^=1;continue;
                    }
                    else b+=a[R];
                    if(b>=30){
                        ll pos=y+r+1,idx=bs(n,pos)-1;
                        b+=pre[idx]-pre[R];
                        break;
                    }else R++;
                }else{
                    if(y-x[L]>r)break;
                    r-=y-x[L],y=x[L];
                    if(a[L]>b){
                        if(a[R]>b)break;
                        fl^=1;continue;
                    }
                    else b+=a[L];
                    if(b>=30){
                        ll pos=y-r,idx=bs(n,pos);
                        b+=pre[L-1]-pre[idx-1];
                        break;
                    }else L--;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}

namespace solveC{
    ll pre[500010];
    ll f[500010];
    int bs(int n,ll b,ll pos,ll R){
        int l=0,r=n+1;
        while(l<r){
            int mid=l+r+1>>1;
            if(f[mid]<=b&&x[mid]-pos<=R)l=mid;
            else r=mid-1;
            // cout<<"[bs] "<<l<<" "<<mid<<" "<<f[mid]<<" "<<x[mid]<<" "<<r<<"\n";
        }
        return l;
    }
    void solve(){
        int n,q;
        cin>>n>>q;
        a[0]=a[n+1]=0;
        x[0]=-1e18,x[n+1]=1e18;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        pre[0]=0;
        for(int i=1;i<=n+1;i++)pre[i]=pre[i-1]+a[i];
        f[0]=0;
        for(int i=1;i<=n+1;i++){
            f[i]=max(f[i-1],a[i]-pre[i-1]);
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            cout<<b+pre[bs(n,b,y,r)]<<" ";
        }
        cout<<"\n";
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        if(c>=1&&c<=9)solve1_9::solve();
        else if(c>=10&&c<=12)solveB::solve();
        else if(c>=15&&c<=17)solveC::solve();
        else solve1_9::solve();
    }
}
// big#Surprise@26