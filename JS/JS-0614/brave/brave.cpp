#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
long long c,t,n,q,a[N],x[N];
bool k[N];
long long findwu(long long num,long long di){
    if(di==1){
        for(int i=num+1;i<=n;i++){
            if(!k[i])return i;
        }
        return -1;
    }else{
        for(int i=num-1;i>0;i--){
            if(!k[i])return i;
        }
        return -1;
    }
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
            for(int i=1;i<=n;i++)k[i]=false;
            long long b,y,r,di=1,loscnt=0;
            cin>>b>>y>>r;
            long long now=lower_bound(x+1,x+n+1,y)-x-1;
            now=findwu(now,di);
            while(r>0){
                r-=(abs(y-x[now]));
                y=x[now];
                if(r<0||now==-1||loscnt==2)break;
                if(b>=a[now]){
                    k[now]=1;
                    b+=a[now];
                    now=findwu(now,di);
                    loscnt=0;
                }else{
                    di=-di;
                    now=findwu(now,di);
                    loscnt++;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
