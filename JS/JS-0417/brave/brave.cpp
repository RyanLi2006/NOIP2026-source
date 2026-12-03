#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,y;
int L,R;
long long b,r;
int a[N],m[N],x[N];
int loc(int y){
    int l=0,r=n,mid;
    while(l<r){
        mid=(l+r+1)/2;
        if(y<=x[mid])r=mid-1;
        else l=mid;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)m[i]=a[i];
            int now=loc(y),t=1,e=0;
            if(now==0){
                r-=x[1]-y;
                if(b<m[1]||r<0){
                    cout<<b<<' ';
                    continue;
                }
                b+=m[1];
                m[1]=0;
                now=1;
                L=0;
                R=2;
            }
            else {
                r+=y-x[now];
                L=now;
                R=now+1;
            }
            while(1){
                if(t<0&&L==0)  break;
                if(t>0&&R==n+1)break;
                now+=t;
                r-=abs(x[now-t]-x[now]);
                if(r<0)break;
                if(b>=m[now]){
                    e=0;
                    b+=m[now];
                    if(t>0)R=now+1;
                    if(t<0)L=now-1;
                }
                else{
                    if(t>0){
                        r-=x[now]-x[L];
                        now=L+1;
                    }
                    if(t<0){
                        r-=x[R]-x[now];
                        now=R-1;
                    }
                    t=-t;
                    e++;
                }
                if(e==2)break;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
