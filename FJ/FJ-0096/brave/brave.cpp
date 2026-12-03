#include<bits/stdc++.h>
using namespace std;
int _,t,n,m,a[501501],to[2][501501][32],w,x[501501],pos,nxt,u,v,l,r,mid;
long long s[501501],val,tim;
bool fac,turn,tag;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","wb",stdout);
    cin.tie(nullptr)->sync_with_stdio(0);
    cin>>_>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int k=0;k<=31;k++){
            to[0][1][k]=to[1][n][k]=-1;
        }
        for(int i=2;i<=n+1;i++){
            for(int k=0;k<=31;k++){
                to[0][i][k]=to[0][i-1][k];
            }
            w=__lg(a[i-1]);
            if((1<<w)==a[i-1]){
                w--;
            }
            for(int k=0;k<=w;k++){
                to[0][i][k]=i-1;
            }
        }
        for(int i=n-1;i>=0;i--){
            for(int k=0;k<=31;k++){
                to[1][i][k]=to[1][i+1][k];
            }
            w=__lg(a[i+1]);
            if((1<<w)==a[i+1]){
                w--;
            }
            for(int k=0;k<=w;k++){
                to[1][i][k]=i+1;
            }
        }
        while(m--){
            cin>>val>>pos>>tim;
            nxt=lower_bound(x+1,x+n+1,pos)-x;
            if(nxt==n+1||x[nxt]-pos>tim){
                cout<<val<<' ';
                continue;
            }
            tim-=x[nxt]-pos;
            if(val<a[nxt]){
                if(nxt==1||x[nxt]-x[nxt-1]>tim||val<a[nxt-1]){
                    cout<<val<<' ';
                    continue;
                }
                tim-=x[nxt]-x[nxt-1];
                val+=a[nxt-1];
                pos=u=v=nxt-1;
                fac=0;
            }
            else{
                val+=a[nxt];
                pos=u=v=nxt;
                fac=1;
            }
            turn=0;
            while(1){
                w=min(31ll,__lg(val));
                nxt=to[fac][pos][w];
                if(nxt==-1){
                    tag=0;
                    break;
                }
                if(fac){
                    if(x[nxt]-x[pos]>tim){
                        tag=0;
                        break;
                    }
                    tim-=x[nxt]-x[pos];
                    val+=s[nxt-1]-s[pos];
                    if(nxt!=pos+1){
                        turn=0;
                    }
                    if(val<a[nxt]){
                        if(turn){
                            tag=1;
                            break;
                        }
                        tim-=x[nxt]-x[u];
                        pos=u;
                        v=nxt-1;
                        fac=0;
                        turn=1;
                    }
                    else{
                        val+=a[nxt];
                        pos=v=nxt;
                        turn=0;
                    }
                }
                else{
                    if(x[pos]-x[nxt]>tim){
                        tag=0;
                        break;
                    }
                    tim-=x[pos]-x[nxt];
                    val+=s[pos-1]-s[nxt];
                    if(nxt!=pos-1){
                        turn=0;
                    }
                    if(val<a[nxt]){
                        if(turn){
                            tag=1;
                            break;
                        }
                        tim-=x[v]-x[nxt];
                        pos=v;
                        u=nxt+1;
                        fac=1;
                        turn=1;
                    }
                    else{
                        val+=a[nxt];
                        pos=u=nxt;
                        turn=0;
                    }
                }
            }
            if(!tag){
                if(fac){
                    if(nxt==-1){
                        r=n+1;
                    }
                    else{
                        r=nxt;
                    }
                    l=pos+1;
                    while(l<r){
                        mid=l+r>>1;
                        if(x[mid]-x[pos]<=tim){
                            l=mid+1;
                        }
                        else{
                            r=mid;
                        }
                    }
                    val+=s[l-1]-s[pos];
                }
                else{
                    if(nxt==-1){
                        r=n+1;
                    }
                    else{
                        r=n-nxt+1;
                    }
                    l=n-pos+2;
                    while(l<r){
                        mid=l+r>>1;
                        if(x[pos]-x[n-mid+1]<=tim){
                            l=mid+1;
                        }
                        else{
                            r=mid;
                        }
                    }
                    val+=s[pos-1]-s[n-l+1];
                }
            }
            cout<<val<<' ';
        }
        cout<<'\n';
    }
    return 0;
}