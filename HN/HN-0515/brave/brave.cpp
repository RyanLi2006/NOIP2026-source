#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int l,r;
}lian[500005];
int c,T,n,q,b,y,r,idx,a[500005],x[500005],sum[500005],maxx[500005];
bool flag=1;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin>>c>>T;
    if(c>=15&&c<=17){
        for(int k=1;k<=T;k++){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
                maxx[i]=max(maxx[i-1],sum[i]-sum[i-1]);
            }
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            for(int i=1;i<=q;i++){
                cin>>b>>y>>r;
                r-=x[1]-y;
                if(r<0){
                    cout<<b<<' ';
                    continue;
                }
                b+=sum[min(upper_bound(maxx+1,maxx+1+n,b)-maxx-1,upper_bound(x+1,x+1+n,r+x[1])-x-1)];
                cout<<b;
                if(i!=q){
                    cout<<' ';
                }
            }
            if(k!=T){
                cout<<'\n';
            }
        }
        return 0;
    }
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            if(y<x[1]){
                idx=0;
            }else{
                idx=upper_bound(x+1,x+1+n,y)-x-1;
            }
            if(idx==n){
                cout<<b<<' ';
                continue;
            }else{
                idx++;
                r-=x[idx]-y;
                flag=1;
            }
            for(int i=1;i<=n;i++){
                lian[i].l=i-1;
                lian[i].r=i+1;
            }
            while(r>=0){
                if(b>=a[idx]){
                    b+=a[idx];
                    lian[lian[idx].l].r=lian[idx].r;
                    lian[lian[idx].r].l=lian[idx].l;
                    if(flag){
                        r-=x[lian[idx].r]-x[idx];
                        idx=lian[idx].r;
                        if(idx==n+1){
                            break;
                        }
                    }else{
                        r-=x[idx]-x[lian[idx].l];
                        idx=lian[idx].l;
                        if(idx==0){
                            break;
                        }
                    }
                }else{
                    if(flag){
                        flag=0;
                    }else{
                        flag=1;
                    }
                    if(flag){
                        r-=x[lian[idx].r]-x[idx];
                        idx=lian[idx].r;
                        if(idx==n+1){
                            break;
                        }
                    }else{
                        r-=x[idx]-x[lian[idx].l];
                        idx=lian[idx].l;
                        if(idx==0){
                            break;
                        }
                    }
                    if(b<a[idx]){
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
