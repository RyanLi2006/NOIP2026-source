#include <bits/stdc++.h>
#define int long long
using namespace std;
struct Query{
    int b,y,res;
}q[500005];
int c,T,n,Q,a[500005],x[500005],pre[500005],nxt[500005],lst[500005],sum[500005];
void Delete(int x){
    nxt[pre[x]]=nxt[x];
    pre[nxt[x]]=pre[x];
}
void solve2(){
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        lst[i]=max(a[i]-sum[i-1],lst[i-1]);
    }
    for(int i=1;i<=Q;i++){
        int pos1=upper_bound(x+1,x+1+n,q[i].y+q[i].res)-x-1;
        int pos2=upper_bound(lst+1,lst+1+n,q[i].b)-lst-1;
        int x=min(pos1,pos2);
        cout<<q[i].b+sum[x]<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=Q;i++){
            cin>>q[i].b>>q[i].y>>q[i].res;
        }
        bool flag2=1;
        for(int i=1;i<=Q;i++){
            if(q[i].y>=x[1]){
                flag2=0;
                break;
            }
        }
        if(flag2){
            solve2();
            continue;
        }
        for(int k=1;k<=Q;k++){
            int b=q[k].b,y=q[k].y,res=q[k].res;
            for(int i=1;i<=n;i++){
                pre[i]=i-1,nxt[i]=i+1;
            }
            for(int i=1;i<=n;i++){
                lst[i]=0;
            }
            pre[1]=nxt[n]=0;
            int pos=lower_bound(x+1,x+1+n,y)-x,now=b;
            if(res<x[pos]-y){
                cout<<b<<" ";
                continue;
            }else{
                res-=(x[pos]-y);
            }
            bool f=1;
            while(1){
                if(now==lst[pos]){
                    break;
                }
                lst[pos]=now;
                if(now>=a[pos]){
                    now+=a[pos];
                    int tmp=pos;
                    if(f==1){
                        if(nxt[pos]==0){
                            break;
                        }
                        if(res<x[nxt[pos]]-x[pos]){
                            break;
                        }
                        res-=(x[nxt[pos]]-x[pos]);
                        pos=nxt[pos];
                    }else{
                        if(pre[pos]==0){
                            break;
                        }
                        if(res<x[pos]-x[pre[pos]]){
                            break;
                        }
                        res-=(x[pos]-x[pre[pos]]);
                        pos=pre[pos];
                    }
                    Delete(tmp);
                }else{
                    //cout<<f<<"\n";
                    f=!f;
                    if(f==1){
                        if(nxt[pos]==0){
                            break;
                        }
                        if(res<x[nxt[pos]]-x[pos]){
                            break;
                        }
                        res-=(x[nxt[pos]]-x[pos]);
                        pos=nxt[pos];
                    }else{
                        if(pre[pos]==0){
                            break;
                        }
                        if(res<x[pos]-x[pre[pos]]){
                            break;
                        }
                        res-=(x[pos]-x[pre[pos]]);
                        pos=pre[pos];
                    }
                }
            }
            cout<<now<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
