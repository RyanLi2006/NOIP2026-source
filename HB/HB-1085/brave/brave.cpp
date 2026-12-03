#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500005];
int f[500005];
int maxn[500005];
int qzh[500005];
int x[500005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            f[i]=a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        if(15<=c && c<=17){
            for(int i=1;i<=n;i++){
                maxn[i]=max(maxn[i-1],a[i]);
                qzh[i]=qzh[i-1]+a[i];
            }
        }
        for(int i=1;i<=q;i++){
            int b,y,r;
            int time=0;
            cin>>b>>y>>r;
            if(c<=9){
                int st=-1;
                for(int i=1;i<=n;i++){
                    if(x[i]>=y){
                        st=i;
                        break;
                    }
                }
                if(st==-1){
                    cout<<b;
                    if(i!=q) cout<<' ';
                    continue;
                }
                time=x[st]-y;
                int dir=1;
                int lasl=-1,lasr=-1;
                while(time<=r){
                    if(b>=a[st]){
                        b+=a[st];
                        a[st]=0;
                        if(st+dir<=n && st+dir>=0) time+=abs(x[st+dir]-x[st]);
                        else break;
                        st+=dir;
                    }else{
                        if(dir==1){
                            if(lasr==st) break;
                            else lasr=st;
                        }else{
                            if(lasl==st) break;
                            else lasl=st;
                        }
                        dir=-dir;
                        if(st+dir<=n && st+dir>=0) time+=abs(x[st+dir]-x[st]);
                        else break;
                        st+=dir;
                    }
                }
                cout<<b;
                if(i!=q) cout<<' ';
                for(int i=1;i<=n;i++){
                    a[i]=f[i];
                }
            }else if(15<=c && c<=17){
                int l=1,r=n;
                while(l<r){
                    int mid=(l+r+1)/2;
                    if(maxn[mid]<=b && x[mid]-y<=r){
                        l=mid;
                    }else{
                        r=mid-1;
                    }
                    //cout<<l<<' '<<r<<'\n';
                }
                cout<<b+qzh[l];
                if(i!=q) cout<<' ';
            }
        }
        cout<<'\n';
    }
}
//[36,44]