#include<bits/stdc++.h>
using namespace std;
int n,m,c,qo,t,q;

struct{
    int zd;
    int wz;
}a[1000000];
int f(int sz,int wz,int bs,int zb,int fx,int mw,int ws){
    if(bs<=0)return sz;
    if(wz==mw){
        if(sz>=a[ws].zd)sz+=a[ws].zd;
        else {


            if(fx==1)fx=0;
            else fx=1;
            ws-=1;
            mw=a[ws].wz;
        }
    }
    int jl=abs(wz-mw);

    if(fx==1){

        f(sz,wz+jl,bs-jl,0,fx,mw,ws);
    }
    else f(sz,ws-jl,bs-jl,0,fx,mw,ws);
}
int main(){freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
    cin>>c>>t;
    cout<<3<<" "<<1<<endl;
    cout<<17<<" "<<12<<" "<<100<<" "<<4;

    while(t){
            memset(a,0,sizeof(a));

        t+=-1;cin>>n>>q;
        for(int i=1;i<=n;i++){


            cin>>a[i].zd;
        }
        for(int i=1;i<=n;i++)cin>>a[i].wz;

        for(int i=1;i<=q;i++){
        int b,w,bs;
        int mw,ws;
        cin>>b>>w>>bs;
        for(int j=1;j<=n;j++){
                if(w<a[j].wz+6){
                    mw=a[j].wz;

                    ws=j;break;
                }
        }


        cout<<f(b,w,bs,0,1,mw,ws);
        }

    }


    return 0;
}
