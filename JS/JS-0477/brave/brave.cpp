#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
int a[N],x[N],s[N],ans[N];
struct X{
    int b,y,r;
}q[N];
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,Q;
        cin>>n>>Q;
        s[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=Q;i++)cin>>q[i].b>>q[i].y>>q[i].r;
        for(int i=1;i<=Q;i++){
                bool flag=0;
            int x1=lower_bound(x+1,x+n+1,q[i].y)-x;
            int now=q[i].y,sum=0;
            while(x1<=n&&q[i].b>=a[x1]&&flag==0){
                if(q[i].r>=x[x1]-now)q[i].r-=(x[x1]-now),q[i].b+=a[x1];
                else {
                    flag=1;break;
                }
                now=x[x1];
                x1++;
            }
            if(flag){
                 cout<<q[i].b<<' ';
                  continue;
            }
            if(q[i].r<x[x1]-now||x1>=n+1){
                cout<<q[i].b<<' ';
                continue;
            }
            if(q[i].b<a[x1])q[i].r-=(x[x1]-now);
            sum=x[x1]-q[i].y; q[i].r-=sum;
            if(q[i].r<=0){
                cout<<q[i].b<<' ';
                continue;
            }
            x1=lower_bound(x+1,x+n+1,q[i].y)-x-1;
            if(x1<=0){
                cout<<q[i].b<<' ';
                continue;
            }
            now=q[i].y;
            while(x1>=1&&q[i].b>=a[x1]){
                if(q[i].r>=now-x[x1])q[i].r-=(now-x[x1]),q[i].b+=a[x1];
                else break;
                now=x[x1];
                x1--;
            }
            cout<<q[i].b<<' ';
        }
        cout<<endl;
    }
    return  0;
}


