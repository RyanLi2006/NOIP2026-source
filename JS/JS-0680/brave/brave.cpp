#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],go,xy,ti;
int bs(int y){
    int l=0,r=n+1;
    while(l+1<r){
        int m=(l+r)>>1;
        if(x[m]<y){
            l=m;
        }
        else{
            r=m;
        }
    }
    if(r==n+1){
        return 0;
    }
    else{
        return r;
    }
}
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int rb=-1e18,lb=1e18;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            rb=max(x[i],rb);
            lb=min(lb,x[i]);
        }
        while(q--){
            cin>>go>>xy>>ti;
            int chu=bs(xy);
            if(chu==0||x[chu]-xy>ti){
                cout<<go<<' ';
                continue;
            }
            int l=1e18,r=-1e18;
            ti-=(x[chu]-xy);
            int now=chu,st=1,nxt=chu+1,xy=x[chu],ln1=-1,ln2=-1,ln3=-1,ln4=-1;
            while(true){
                ln4=ln3,ln3=ln2,ln2=ln1,ln1=now;
                if(ln1!=-1&&ln2!=-1&&ln3!=-1&&ln4!=-1)
                    if(ln4==ln2&&ln3==ln1){
                        break;
                    }
                if(go>=a[now]){
                    l=min(l,now);
                    r=max(r,now);
                    go+=a[now];
                }
                else{
                    if(st==1){
                        st=-1;
                        nxt=now-1;
                    }
                    else{
                        st=1;
                        nxt=now+1;
                    }
                }
                if(abs(x[nxt]-x[now])>ti||nxt>n||nxt<1){
                    break;
                }
                else{
                    ti-=abs(x[nxt]-x[now]);
                    now=nxt;
                    if(st==1){
                        nxt=now+1;
                    }
                    else{
                        nxt=now-1;
                    }
                }
                if(now>=l&&now<=r){
                    int dis=x[r]-x[l];
                    if(ti>=dis){
                        ti-=dis;
                        if(st==-1){
                            now=l;
                            nxt=l-1;
                        }
                        else{
                            now=r;
                            nxt=r+1;
                        }
                    }
                    else{
                        break;
                    }
                    if(abs(x[nxt]-x[now])>ti||nxt>n||nxt<1){
                        break;
                    }
                    else{
                        ti-=abs(x[nxt]-x[now]);
                        now=nxt;
                        if(st==1){
                            nxt=now+1;
                        }
                        else{
                            nxt=now-1;
                        }
                    }
                }
            }
            cout<<go<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
