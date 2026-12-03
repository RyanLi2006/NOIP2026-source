#include<bits/stdc++.h>
using namespace std;
struct nod{
    long long a;
    int x;
}st[500010];
long long f(long long le,long long ri,long long de){
    if(le==ri){
        return le;
    }long long mid=(le+ri)/2;
    if(de<st[mid].x){
        return f(le,mid,de);
    }return f(mid+1,ri,de);
}
long long su(int o,int ne,bool di,long long r,long long b,int fs){
    long long w=max(st[ne].x,st[o].x)-min(st[ne].x,st[o].x);
    if(r-w<0){
        return b;
    }if(di){
        if(b>=st[ne].a){
            su(ne,ne+1,1,r-w,b+st[ne].a,fs);
        }else{
            if(st[fs-1].a>b){
                return b;
            }
            su(ne,fs-1,0,r-w,b,ne);
        }
    }else{
        if(b>=st[ne].a){
            su(ne,ne-1,0,r-w,b+st[ne].a,fs);
        }else{
            if(st[fs+1].a>b){
                return b;
            }
            su(ne,fs+1,1,r-w,b,ne);
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int maxx=-1000000000,minx=1000000000;
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>st[i].a;
        }for(int i=1;i<=n;++i){
            cin>>st[i].x;
            maxx=max(maxx,st[i].x);
            minx=min(minx,st[i].x);
        }for(int i=1;i<=q;++i){
            long long b,y,r;
            cin>>b>>y>>r;
            int fy=f(minx,maxx,y);
            long long w=st[fy].x-y;
            r-=w;
            if(r<0){
                cout<<b<<' ';
            }else{
                if(st[fy].a>b){
                    cout<<su(fy,fy-1,0,r-(y-st[fy-1].x),b,fy)<<' ';
                }else{
                    cout<<su(fy,fy+1,1,r,b+st[fy].a,fy)<<' ';
                }
            }
        }for(int i=1;i<=n;++i){
            st[i].a=0;
            st[i].x=0;
        }
    }
    return 0;
}
