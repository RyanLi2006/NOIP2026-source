#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll t,b,a[N],c,tt,x[N],n,q,y,d[N],sum,tot,e[N],s[N];
void slove2(){
   for(int i=1;i<=n;i++)cin>>a[i];
   for(int i=1;i<=n;i++)cin>>x[i];
   for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
   d[++tot]=a[1];
   e[tot]=0;
   for(int i=2;i<=n;i++){
    sum+=a[i-1];
    if(a[i]-sum>d[tot]){
        d[++tot]=a[i]-sum;
        e[tot]=i-1;
    }
   }
    for(int i=1;i<=q;i++){
        cin>>b>>y>>t;
        int xi=lower_bound(d+1,d+1+n,b)-d-1;
        ll ma=e[xi];
        if(t+y<=ma){
            int xi=lower_bound(x+1,x+1+n,t+y)-x-1;
            cout<<b+s[xi]<<" ";
        }
        else cout<<b+s[ma]<<" ";
    }
}
void slove(){
    cin>>n>>q;
    if(n>50000){
        slove2();
        return ;
    }
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=q;i++){
        cin>>b>>y>>t;
        int xi=lower_bound(x+1,x+1+n,y)-x;
        if(y<x[1]){
            int r=1;
            while(t){
            if(b>=a[r]){
                t-=abs(x[r]-y);
               if(t<0)break;
                b+=a[r];
                y=x[r];
                r++;
            }
            else break;
        }
        cout<<b<<" ";
        continue;
        }
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        int l=xi-1,r=xi;
        bool f=1;
        while(t){
          if(f){
            if(b>=a[r]){
                t-=abs(x[r]-y);
               if(t<0)break;
                b+=a[r];
                y=x[r];
                r++;
            }
            else {
                t-=abs(x[r]-y);
                y=x[r];
                f=0;
            }
          }
          else{
            if(b>=a[l]){
                t-=abs(y-x[l]);
                if(t<0)break;
                b+=a[l];
                y=x[l];
                l--;
            }
            else {
                t-=abs(x[l]-y);
                y=x[l];
                f=1;
            }
          }
          if(l<=0||r>=n+1)break;
          if(b<a[l]&&b<a[r])break;
        }
        cout<<b<<" ";
    }
}
int main(){
    freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>tt;
    while(tt){
        slove();
        cout<<"\n";
        tt--;
    }
    return 0;
}
