#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
int a[500005],x[500005],s[500005];
void solve(int b,int y,int rr){
    int lx=n+1,rx=0;
    int op=1;
    int ft=1;
    int pos=n+1;
    for(int i=1;i<=n;i++){
        if(x[i]>y){
            pos=i-1;break;
        }
    }
    if(pos==n+1){
        cout<<b;return;
    }
    while(1){
        //cout<<pos<<" "<<rr<<endl;
        if(op==1){
            int tmp=max(rx,pos),ans=n+1;
            for(int i=tmp+1;i<=n;i++){
                if(ft==1&&(s[i-1]-s[tmp]+b<a[i]||x[i]-y>rr)){
                    ans=i;break;
                }
                if(ft==0&&(s[i-1]-s[tmp]+b<a[i]||x[i]-x[pos]>rr)){
                    ans=i;break;
                }
            }
            if(ans==tmp+1&&ft!=1){
                cout<<b;return;
            }
            b+=s[ans-1]-s[tmp];
            if(ans==n+1){
                cout<<b;return;
            }
            if(ft==0)rr-=(x[ans]-x[pos]);
            else rr-=(x[ans]-y);
            pos=ans;op*=-1;
            if(rr<0){
                cout<<b;return;
            }
            if(ans!=tmp+1){
                rx=ans-1;
                if(lx==n+1)lx=tmp+1;
            }
            ft=0;
        }else{
            int tmp=min(lx,pos),ans=0;
            for(int i=tmp-1;i>=1;i--){
                if(s[tmp-1]-s[i]+b<a[i]||x[pos]-x[i]>rr){
                    ans=i;break;
                }
            }
            if(ans==tmp-1&&ft!=1){
                cout<<b;return;
            }
            b+=s[tmp-1]-s[ans];
            if(ans==0){
                cout<<b;return;
            }
            rr-=(x[pos]-x[ans]);
            pos=ans;op*=-1;
            if(rr<0){
                cout<<b;return;
            }
            if(ans!=tmp-1){
                lx=ans+1;
                if(rx==0)rx=tmp-1;
            }
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        for(int i=1;i<=q;i++){
            int b,y,r;cin>>b>>y>>r;
            solve(b,y,r);
            if(i!=q)cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}
