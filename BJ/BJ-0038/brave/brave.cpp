#include<bits/stdc++.h>
#define int long long
typedef long long ll;
using namespace std;
int cc,tt,n,q;
int a[500005],nw=0;
ll s[500005],x[500005];
int nxt[500005],lst[500005];
void sol(int b,int y,int re){
    assert(b>=0);
    int jj=lower_bound(x+1,x+n+1,y)-x;
    if(jj>n||y+re<x[jj]){
        cout<<b<<' ';
        return;
    }
    re-=(x[jj]-y);
    y=jj;
    int flag=0;
    if(b<a[y]){
        if(x[y]-x[y-1]>re){
            cout<<b<<' ';
            return;
        }
        re-=x[y]-x[y-1];y--;flag=1;
        if(b<a[y]){
            cout<<b<<' ';
            return;
        }
    }
    int l=y,r=y,cur=y,cnt=0;
    while(1){
        //assert(r<=n);
        //if(r>n)exit(0);
        //if(nw==99153){
           // cerr<<l<<' '<<r<<' '<<cur<<' '<<flag<<' '<<re<<"\n";
        //}
        if(!flag){
            if(x[cur]+re<x[nxt[cur]]){
                int j=upper_bound(x,x+n+2,x[cur]+re)-x-1;
                cout<<b+s[j]-s[l-1]<<' ';
                return;
            }
            //if(nw==99153){
                //cerr<<"?"<<nxt[cur]<<' '<<s[nxt[cur]-1]-s[l-1]+b<<' '<<a[nxt[cur]]<<"\n";
            //}
            if(s[nxt[cur]-1]-s[l-1]+b<a[nxt[cur]]){
                re-=x[nxt[cur]]-x[cur];
                if(re<=x[nxt[cur]]-x[nxt[cur]-1]){
                    cout<<b+s[nxt[cur]-1]-s[l-1]<<' ';
                    return;
                }
                re-=x[nxt[cur]]-x[nxt[cur]-1];
                r=nxt[cur]-1;flag=1;cur=l;
                if(re<=x[r]-x[l]){
                    cout<<b+s[r]-s[l-1]<<' ';
                    return;
                }
                re-=x[r]-x[l];
                cnt++;
                if(cnt==3){
                    cout<<b+s[r]-s[l-1]<<' ';
                    return;
                }
            }
            else{
                cnt=0;
                int old=re;
                re-=x[nxt[cur]]-x[cur];cur=nxt[cur];r=cur;
            }
        }
        else{
            //if(nw==99153)cerr<<re<<' '<<cur<<' '<<lst[cur]<<")";
            if(x[cur]-re>x[lst[cur]]){
                int j=lower_bound(x,x+n+2,x[cur]-re)-x;
                cout<<b+s[r]-s[j-1]<<' ';
                return;
            }
            if(s[r]-s[lst[cur]]+b<a[lst[cur]]){
                re-=x[cur]-x[lst[cur]];
                if(re<=x[lst[cur]+1]-x[lst[cur]]){
                    cout<<b+s[r]-s[lst[cur]]<<' ';
                    return;
                }
                re-=x[lst[cur]+1]-x[lst[cur]];
                //if(nw==99153)cerr<<"ok";
                l=lst[cur]+1;flag=0;cur=r;
                if(re<=x[r]-x[l]){
                    cout<<b+s[r]-s[l-1]<<' ';
                    return;
                }re-=x[r]-x[l];
                cnt++;
                if(cnt==3){
                    cout<<b+s[r]-s[l-1]<<' ';
                    return;
                }
            }
            else{
                cnt=0;
                re-=x[cur]-x[lst[cur]];cur=lst[cur];l=cur;
            }
        }
    }
}
int v[500005],g[500005],hd;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>cc>>tt;
    while(tt--){
        nw++;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
        a[n+1]=a[0]=1e18;
        hd=n+2;
        --hd;v[hd]=0;g[hd]=a[0];
        for(int i=1;i<=n;i++){
            while(hd!=n+2&&a[v[hd]]<=a[i])hd++;
            --hd;v[hd]=i;g[hd]=a[i];
            lst[i]=v[lower_bound(g+hd,g+n+2,2*a[i])-g];
        }
        hd=n+2;
        --hd;v[hd]=n+1;g[hd]=a[n+1];
        for(int i=n;i>0;i--){
            while(hd!=n+2&&a[v[hd]]<=a[i])hd++;
            --hd;v[hd]=i;g[hd]=a[i];
            nxt[i]=v[lower_bound(g+hd,g+n+2,2*a[i])-g];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-1e18,x[n+1]=1e18;
        //if(nw==92430){
            //for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<'\n';
            //for(int i=1;i<=n;i++)cerr<<x[i]<<' ';cerr<<'\n';
        //}
        while(q--){
            int b,y,r;cin>>b>>y>>r;
          //  if(nw==92430){
            //    cerr<<b<<' '<<y<<' '<<r<<"\n";
                sol(b,y,r);
            //}
        }cout<<'\n';

    }
    return 0;
}
