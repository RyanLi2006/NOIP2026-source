#include<bits/stdc++.h>
#define LL long long

using namespace std;

const int N=1e6+500;
LL n,q,a[N],x[N];

struct Q{
    LL b,y,r,id;
}l[N];

namespace BF{

int vis[N]={0};

void solve(){
    for(int i=1;i<=q;i++){
        int lt,rt;
        LL b=l[i].b,y=l[i].y,r=l[i].r;
        if(y<=x[1]){
            lt=0;
            rt=1;
        }else if(y>=x[n]){
            lt=n;
            rt=n+1;
        }else{
            for(int j=1;j<=n;j++){
                if(x[j]<=y){
                    lt=j;
                }
                if(x[j]>=y){
                    rt=j;
                    break;
                }
            }
        }
        int op=1,lst=0;
        LL nw=0,w=y;
        memset(vis,0,sizeof vis);
        while(nw<=r){
            if(op==1){
                if(rt==n+1){
                    break;
                }else{
                    nw+=x[rt]-w;
                    w=x[rt];
                    vis[rt]++;
                    if(nw>r){
                        break;
                    }
                    if(vis[rt]>n){
                        break;
                    }
                    if(a[rt]<=b){
                        b+=a[rt];
                        rt++;
                        lst=0;
                    }else{
                        op=0;
                        lst=1;
                    }
                    if(nw==r){
                        break;
                    }
                }
            }else{
                if(lt==0){
                    break;
                }else{
                    nw+=w-x[lt];
                    w=x[lt];
                    vis[lt]++;
                    if(nw>r){
                        break;
                    }
                    if(vis[lt]>n){
                        break;
                    }
                    if(a[lt]<=b){
                        b+=a[lt];
                        lt--;
                        lst=0;
                    }else{
                        if(lst){
                            break;
                        }
                        op=1;
                        lst=1;
                    }
                    if(nw==r){
                        break;
                    }
                }
            }
            //cout<<lt<<" "<<rt<<" "<<nw<<" "<<b<<" "<<op<<"\n";
        }
        //cout<<"ANS= "<<b<<"\n";
        cout<<b<<' ';
    }
    cout<<'\n';
}

}

namespace D{

int vis[N]={0};

bool cmp1(Q a,Q b){
    return a.r<b.r;
}

bool cmp2(Q a,Q b){
    return a.b<b.b;
}

void solve(){
    for(int i=1;i<=1;i++){
        int lt,rt;
        LL b=0,y=l[i].y,r=1e15;
        if(y<=x[1]){
            lt=0;
            rt=1;
        }else if(y>=x[n]){
            lt=n;
            rt=n+1;
        }else{
            for(int j=1;j<=n;j++){
                if(x[j]<=y){
                    lt=j;
                }
                if(x[j]>=y){
                    rt=j;
                    break;
                }
            }
        }
        int op=1,lst=0;
        LL nw=0,w=y;
        memset(vis,0,sizeof vis);
        while(nw<=r){
            if(op==1){
                if(rt==n+1){
                    break;
                }else{
                    nw+=x[rt]-w;
                    w=x[rt];
                    vis[rt]++;
                    if(nw>r){
                        break;
                    }
                    if(vis[rt]>n){
                        break;
                    }
                    if(a[rt]<=b){
                        b+=a[rt];
                        rt++;
                        lst=0;
                    }else{
                        op=0;
                        lst=1;
                    }
                    if(nw==r){
                        break;
                    }
                }
            }else{
                if(lt==0){
                    break;
                }else{
                    nw+=w-x[lt];
                    w=x[lt];
                    vis[lt]++;
                    if(nw>r){
                        break;
                    }
                    if(vis[lt]>n){
                        break;
                    }
                    if(a[lt]<=b){
                        b+=a[lt];
                        lt--;
                        lst=0;
                    }else{
                        if(lst){
                            break;
                        }
                        op=1;
                        lst=1;
                    }
                    if(nw==r){
                        break;
                    }
                }
            }
            //cout<<lt<<" "<<rt<<" "<<nw<<" "<<b<<" "<<op<<"\n";
        }
        //cout<<"ANS= "<<b<<"\n";
        cout<<b<<' ';
    }
    cout<<'\n';
}

}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        x[0]=-1e17;
        a[0]=a[n+1]=1e17;
        x[n+1]=1e17;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>l[i].b>>l[i].y>>l[i].r;
            l[i].id=i;
        }
        if(1){
            BF::solve();
        }
    }
    return 0;
}