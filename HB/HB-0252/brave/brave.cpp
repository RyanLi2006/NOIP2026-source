#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],x[500005],dp1[500005][25],dp2[500005][25],sum1[500005],sum2[500005],llog[500005];
inline int get1(int l,int r){//->
    int lg=llog[r-l+1];
    return max(dp1[l][lg],dp1[r-(1<<lg)+1][lg])+sum1[l-1];
}
inline int get2(int l,int r){//<-
    int lg=llog[r-l+1];
    return max(dp2[l][lg],dp2[r-(1<<lg)+1][lg])+sum2[r+1];
}
inline int gett(int l,int r){
    return abs(x[r]-x[l]);
}
inline void init(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=2;i<=n;i++){
        llog[i]=llog[i/2]+1;
    }
    sum1[0]=sum2[n+1]=0;
    for(int i=1;i<=n;i++){
        sum1[i]=sum1[i-1]+a[i];
        dp1[i][0]=a[i]-sum1[i-1];
    }
    for(int i=n;i>=1;i--){
        sum2[i]=sum2[i+1]+a[i];
        dp2[i][0]=a[i]-sum2[i+1];
    }
    for(int j=1;j<=llog[n];j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            dp1[i][j]=max(dp1[i][j-1],dp1[i+(1<<(j-1))][j-1]);
        }
    }
    for(int j=1;j<=llog[n];j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            dp2[i][j]=max(dp2[i][j-1],dp2[i+(1<<(j-1))][j-1]);
        }
    }
}
inline int getwhere(int now){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(now<x[mid]){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}
inline int ctgo(int op,int now,int b){//can to go sp
    if(op==1){
        int l=now,r=n;
        while(l<r){
            int mid=(l+r+1)/2;
            if(get1(now,mid)<=b){
                l=mid;
            }
            else{
                r=mid-1;
            }
        }
        return l;
    }
    int l=1,r=now;
    while(l<r){
        int mid=(l+r)/2;
        if(get2(mid,now)<=b){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}
inline void solve(int b,int y,int R){
    if(y>x[n]){
        cout<<b<<" ";
        return;
    }
    int r=getwhere(y),t=0,op=1,l=r-1;
    if(get1(r,r)>b){
        t=x[r]-y;
        y=x[r];
        op=0;
    }
    while(t<=R){
        if(op==1){
            if(r==n+1||R-t<x[r]-y||get1(r,r)>b){
                break;
            }
            if(get1(r,n)<=b){
                if(R-t>=x[n]-y){
                    cout<<b+sum1[n]-sum1[r-1]<<" ";
                    return;
                }
                else{
                    int lg=r,rg=n;
                    while(lg<rg){
                        int mid=(lg+rg+1)/2;
                        if(R-t>=x[mid]-y){
                            lg=mid;
                        }
                        else{
                            rg=mid-1;
                        }
                    }
                    cout<<b+sum1[lg]-sum1[r-1]<<" ";
                    return;
                }
            }
            int togo=ctgo(op,r,b);
            if(R-t<x[togo]-y){
                int lg=r,rg=togo;
                while(lg<rg){
                    int mid=(lg+rg+1)/2;
                    if(R-t>=x[mid]-y){
                        lg=mid;
                    }
                    else{
                        rg=mid-1;
                    }
                }
                cout<<b+sum1[lg]-sum1[r-1]<<" ";
                return;
            }
            op=0;
            b+=sum1[togo]-sum1[r-1];
            t+=(x[togo+1]-y);
            y=x[togo+1];
            r=togo+1;
        }
        else{
            if(l==0||R-t<y-x[l]||get2(l,l)>b){
                break;
            }
            if(get2(1,l)<=b){
                if(R-t>=y-x[1]){
                    cout<<b+sum2[1]-sum2[l+1]<<" ";
                    return;
                }
                else{
                    int lg=1,rg=l;
                    while(lg<rg){
                        int mid=(lg+rg)/2;
                        if(R-t>=y-x[mid]){
                            rg=mid;
                        }
                        else{
                            lg=mid+1;
                        }
                    }
                    cout<<b+sum2[lg]-sum2[l+1]<<" ";
                    return;
                }
            }
            int togo=ctgo(op,l,b);
            if(R-t<=y-x[togo]){
                int lg=togo,rg=l;
                while(lg<rg){
                    int mid=(lg+rg)/2;
                    if(R-t>=y-x[mid]){
                        rg=mid;
                    }
                    else{
                        lg=mid+1;
                    }
                }
                cout<<b+sum2[lg]-sum2[l+1]<<" ";
                return;
            }
            op=1;
            b+=sum2[togo]-sum2[l+1];
            t+=(y-x[togo-1]);
            l=togo-1;
            y=x[togo-1];
        }
    }
    cout<<b<<" ";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t,cnt=0;
    cin>>c>>t;
    while(t--){
        cnt++;
        init();
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            solve(b,y,r);
        }
        cout<<"\n";
    }
    return 0;
}
