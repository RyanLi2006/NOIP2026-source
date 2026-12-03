#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,direct;
long long w[500050],a[500050],b,y,r,fp,now,lfp,rfp;
bool go;
struct st{
    int l,r;
    long long st,ed,need,pls;
}rtre[1000050],ltre[1000050];
void buildr(int x,int l,int r){
    rtre[x].l=l;
    rtre[x].r=r;
    if(l==r){
        rtre[x].need=a[l];
        rtre[x].pls=a[l];
        rtre[x].st=rtre[x].ed=w[l];
        return;
    }
    buildr(2*x,l,(l+r)/2);
    buildr(2*x+1,(l+r)/2+1,r);
    rtre[x].st=rtre[2*x].st;
    rtre[x].ed=rtre[2*x+1].ed;
    rtre[x].pls=rtre[2*x].pls+rtre[2*x+1].pls;
    if(rtre[2*x].need+rtre[2*x].pls>=rtre[2*x+1].need){
        rtre[x].need=rtre[2*x].need;
    }else{
        rtre[x].need=rtre[2*x+1].need-rtre[2*x].pls;
    }
}
void buildl(int x,int l,int r){
    ltre[x].l=l;
    ltre[x].r=r;
    if(l==r){
        ltre[x].need=a[l];
        ltre[x].pls=a[l];
        ltre[x].st=ltre[x].ed=w[l];
        return;
    }
    buildl(2*x,l,(l+r)/2);
    buildl(2*x+1,(l+r)/2+1,r);
    ltre[x].st=ltre[2*x].st;
    ltre[x].ed=ltre[2*x+1].ed;
    ltre[x].pls=ltre[2*x].pls+ltre[2*x+1].pls;
    if(ltre[2*x+1].need+ltre[2*x+1].pls>=ltre[2*x].need){
        ltre[x].need=ltre[2*x+1].need;
    }else{
        ltre[x].need=ltre[2*x].need-ltre[2*x+1].pls;
    }
}
void askr(int x){
    if(rtre[x].ed<now) return;
    if(rtre[x].st<now&&now<=rtre[x].ed){
        askr(2*x);
        if(go) askr(2*x+1);
    }else if(rtre[x].st>=now){
        if(b>=rtre[x].need&&rtre[x].ed-now<=r){
            b+=rtre[x].pls;
            r-=(rtre[x].ed-now);
            //cout<<r<<endl;
            now=rtre[x].ed;
        }else{
            if(rtre[x].l==rtre[x].r){
                go=0;
                if(now+r<rtre[x].ed) r=0;
                else{
                    r-=(rtre[x].ed-now);
                    now=rtre[x].ed;
                }
                return;
            }
            askr(x*2);
            if(go) askr(2*x+1);
        }
    }
}
void askl(int x){
    if(now<ltre[x].st) return;
    if(ltre[x].st<=now&&now<ltre[x].ed){
        askl(2*x+1);
        if(go) askl(2*x);
    }else if(ltre[x].ed<=now){
        if(b>=ltre[x].need&&now-ltre[x].st<=r){
            b+=ltre[x].pls;
            r-=(now-ltre[x].st);
            now=ltre[x].st;
        }else{
            if(ltre[x].l==ltre[x].r){
                go=0;
                if(ltre[x].st+r<now) r=0;
                else{
                    r-=(now-ltre[x].st);
                    now=ltre[x].ed;
                }
                return;
            }
            askl(x*2+1);
            if(go) askl(2*x);
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    int cnt=0;
    while(t--){
        cnt++;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>w[i];
        buildr(1,1,n);
        buildl(1,1,n);
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            lfp=rfp=y;
            fp=y;
            now=y;
            direct=1;
            while(r){
                if(direct==1){
                    if(r<fp-now){
                        r=0;
                        continue;
                    }
                    go=1;
                    r-=(fp-now);
                    swap(fp,now);
                    askr(1);
                   // cout<<now<<"--";
                    if(now==rfp||(now>=rtre[1].ed&&go)) r=0;
                    rfp=now;
                    direct=0;
                }else{
                   // cout<<"1-";
                    if(r<now-fp){
                        r=0;
                        continue;
                    }
                    go=1;
                    r-=(now-fp);
                    swap(fp,now);
                    askl(1);
                    if(now==lfp||(now<=ltre[1].st&&go)) r=0;
                    lfp=now;
                    direct=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
