#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N=5e5+10;

int C,T,n,q;
int a[N],x[N],sum[N],c[N];

inline void subtask1(){
    for(int i=1;i<=q;i++){
        int b,st,r; cin>>b>>st>>r;
        auto it=lower_bound(x+1,x+1+n,st);
        if(it==x+1+n){
            cout<<b<<" \n"[i==q];
            continue;
        }
        int p=it-x;
        r-=x[p]-st;
        if(r<0){
            cout<<b<<" \n"[i==q];
            continue;
        }
        int nxtl=p-1,nxtr=p,d=1;
        while(r>=0 && p>0 && p<=n){
            if(b>=a[p]){
                b+=a[p];
                if(d) nxtr++;
                else nxtl--;
            }
            else{
                d^=1;
                if(d && b<a[nxtr]) break;
                if(!d && b<a[nxtl]) break;
            }
            if(d){
                r-=x[nxtr]-x[p];
                p=nxtr; 
            }
            else{
                r-=x[p]-x[nxtl];
                p=nxtl;
            }
        }
        cout<<b<<" \n"[i==q];
    }
    return ;
}

inline void subtaskC(){
    sum[1]=a[1]; c[1]=a[1];
    for(int i=2;i<=n;i++){
        c[i]=max(c[i-1],a[i]-sum[i-1]);
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=q;i++){
        int b,st,r; cin>>b>>st>>r;
        r-=x[1]-st;
        if(r<0){
            cout<<b<<" \n"[i==q];
            continue;
        }
        auto it=upper_bound(c+1,c+1+n,b);   
        if(it==c+1){
            cout<<b<<" \n"[i==q];
            continue;
        }
        --it;
        int pos=it-c;
        int p=upper_bound(x+1,x+1+n,x[1]+r)-x-1;
        cout<<b+sum[min(pos,p)]<<" \n"[i==q];
    }
    return ;
}

inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    if(C<=9){
        subtask1();
        return ;
    }
    if(C>=15 && C<=17) subtaskC();
    subtask1();
    return ;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--) solve();
    return 0;
}