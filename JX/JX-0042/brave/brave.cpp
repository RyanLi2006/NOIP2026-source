#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct lianbiao{
    ll x,a,lst,nxt;
}lb[500005];
struct mon{
    ll x,a;
}a[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i].a;
        for(int i=1;i<=n;i++)cin>>a[i].x;
        while(q--){
            for(int i=1;i<=n;i++){
                lb[i].lst=((i==1)?-1:i-1);
                lb[i].nxt=((i==n)?-1:i+1);
                lb[i].x=a[i].x;
                lb[i].a=a[i].a;
            }
            ll b,y,r;
            cin>>b>>y>>r;
            int dir=1;
            int now=0;
            for(int i=1;i<=n;i++){
                if(lb[i].x>y){
                    now=i;
                    r-=lb[i].x-y;
                    break;
                }
            }
            if(now==0){
                cout<<b<<' ';
                continue;
            }
            while(r>=0){
                if(lb[now].a>b)dir^=1;
                else{
                    b+=lb[now].a;
                    if(lb[now].lst==-1 && lb[now].nxt==-1)break;
                    if(lb[now].lst!=-1)lb[lb[now].lst].nxt=lb[now].nxt;
                    if(lb[now].nxt!=-1)lb[lb[now].nxt].lst=lb[now].lst;
                }
                int new_now=((dir==1)?lb[now].nxt:lb[now].lst);
                if(new_now==-1)break;
                r-=abs(lb[new_now].x-lb[now].x);
                now=new_now;
                if(lb[now].a>b && lb[((dir==1)?lb[now].lst:lb[now].nxt)].a>b)break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
