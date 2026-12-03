#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,inf=2e9+5;
int n,q;
int a[N],x[N],s[N];
int l[N],r[N];
stack<int> tmp;
int sum(int ll,int rr){
    if(ll>rr)return 0ll;
    return s[rr]-s[ll-1];
}
void query(){
    int b,y,tt,cnt=1;
    cin>>b>>y>>tt;
    int i=lower_bound(x+1,x+n+1,y)-x;
    int L=i-1,R=i,f=1,t=0;
    for(;cnt<=32 and ((f==0 and 1<=L) or (f==1 and R<=n));cnt++){
        //cerr<<L<<' '<<R<<' '<<f<<' '<<tt<<' '<<b<<' '<<y<<'\n';
        //cerr<<a[L]<<' '<<a[R]<<'\n';
        if(f){
            if(b>=a[R]){
                if(y+tt<x[min(r[R],n)]){
                    int end=upper_bound(x+1,x+n+1,y+tt)-x-1;
                    b+=sum(R,end);
                    break ;
                }
                b+=sum(R,r[R]-1);
                if(r[R]>n)break ;
                tt-=(x[r[R]]-y);
                y=x[r[R]];
                t=0;
                R=r[R];
            }else if(t){
                break ;
            }else{
                tt-=(x[R]-y);
                y=x[R];
                t=1;
                f=0;
                cnt--;
            }
        }else{
            if(b>=a[L]){
                if(x[max(l[L],1ll)]<y-tt){
                    int end=lower_bound(x+1,x+n+1,y-tt)-x;
                    //cerr<<end<<'\n';
                    b+=sum(end,L);
                    break ;
                }
                b+=sum(l[L]+1,L);
                if(l[L]<1)break ;
                tt-=(y-x[l[L]]);
                y=x[l[L]];
                t=0;
                L=l[L];
            }else if(t){
                break ;
            }else{
                tt-=(y-x[L]);
                y=x[L];
                t=1;
                f=1;
                cnt--;
            }
        }
    }
    cout<<b<<' ';
    return ;
}
int pp=0;
int st[N],top;
void solve(){
    // pp++;
    // if(pp==422){
    //     cin>>n>>q;
    //     cout<<n<<' '<<q<<'\n';
    //     for(int i=1;i<=n;i++){
    //         cin>>a[i];
    //         cout<<a[i]<<' ';
    //     }
    //     cout<<'\n';
    //     for(int i=1;i<=n;i++){
    //         cin>>x[i];
    //         cout<<x[i]<<' ';
    //     }
    //     cout<<'\n';
    //     exit(0);
    // }
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    a[0]=a[n+1]=inf;
    st[top=1]=n+1;
    for(int i=n;i>=1;i--){
        while(a[i]>=a[st[top]]){
            st[top]=0;
            top--;
        }
        st[++top]=i;
        int ll=1,rr=top;
        while(ll<=rr){
            int mid=(ll+rr)>>1;
            if(a[st[mid]]<=a[i]*2){
                r[i]=mid;
                rr=mid-1;
            }else{
                ll=mid+1;
            }
        }
        r[i]=st[r[i]-1];
    }
    st[top=1]=0;
    for(int i=1;i<=n;i++){
        while(a[i]>=a[st[top]]){
            st[top]=0;
            top--;
        }
        st[++top]=i;
        int ll=1,rr=top;
        while(ll<=rr){
            int mid=(ll+rr)>>1;
            if(a[st[mid]]<=a[i]*2){
                l[i]=mid;
                rr=mid-1;
            }else{
                ll=mid+1;
            }
        }
        l[i]=st[l[i]-1];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        query();
    }
    cout<<'\n';
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}