#include<bits/stdc++.h>
using namespace std;
#define int long long
int atk[500010],pos[500010],f[500010],len[500010],c,t,n,q;
int fx;
int findd(int x){
    int l=1,r=n,mid;
    while(l<=r){
        mid=(l+r)>>1;
        if(pos[mid]>x)r=mid-1;
        else l=mid+1;
    }
    return r;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>atk[i];
        pos[0]=-1e18;pos[n+1]=1e18;
        for(int i=1;i<=n;i++)cin>>pos[i];
        for(int i=1;i<n;i++)len[i]=pos[i+1]-pos[i];
        while(q--){
            for(int i=1;i<=n;i++)f[i]=1;
            int b,y,r,p;
            cin>>b>>y>>r;
            p=findd(y);
            fx=1;
            if(p==n){
                cout<<b<<' ';
                continue;
            }
            r-=pos[p+1]-y;
            y=pos[p+1];p++;
            while(r>=0){
                if(f[p]!=0){
                    if(atk[p]<=b){
                        b+=atk[p];
                        f[p]=0;
                    }
                    else{
                        f[p]++;
                        fx=1-fx;
                        if(f[p]==3)break;
                    }
                }
                if(fx==1){
                    r-=(pos[p+1]-y);y=pos[p+1];p++;
                }
                else{
                    r-=(y-pos[p-1]);y=pos[p-1];p--;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//11:20
//最有毅力的一集
//我不明白
