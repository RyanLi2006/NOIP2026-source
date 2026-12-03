#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long a[500002],x[500002],tg[500002];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n;j++)tg[j]=0;
            long long b,y,pos=1,lst=-1;
            long long r;

            cin>>b>>y>>r;

            pos=1;
            if(x[n]<=y){
                cout<<b<<' ';
                continue;
            }
            int d=upper_bound(x+1,x+n+1,y)-x; //?

            //cout<<d<<' ';
            r-=x[d]-y;
            y=x[d];
            //cout<<y<<' ';
            if(r<0){
                cout<<b<<' ';
                continue;
            }
            if(b>=a[d])b+=a[d],tg[d]=1;
            else pos=-pos;
            for(int j=d;r>=abs(x[j+pos]-x[j]);){
                //cout<<j<<' ';
                if(j+pos<1||j+pos>n)break;
                r-=abs(x[j+pos]-x[j]);
                j+=pos;
                if(tg[j])continue;
                if(b>=a[j])b+=a[j],tg[j]=1;
                else{
                    if(pos==1){
                        if(lst==j)break;
                        else lst=j;
                    }
                    pos=-pos;
                }
                if(j+pos<1||j+pos>n)break;
            }
            cout<<b<<' ';
        }
        cout<<endl;

    }
    return 0;
}
