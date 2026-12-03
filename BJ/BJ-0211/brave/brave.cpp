#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int cid,T,n,q;
int a[N],x[N],s[N];
int b[N],c[N];
int bp[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;++i) cin>>x[i];
        for(int i=1;i<=n;++i){
            b[i]=a[i]-s[i-1];
            c[i]=a[i]+s[i];
            //cout<<i<<" "<<b[i]<<" "<<c[i]<<"\n";
        }
        int u,v,w,l,r,xl,xr;
        if(cid>=15&&cid<=17){
            for(int i=1;i<=n;++i) bp[i]=max(bp[i-1],b[i]);
            while(q--){
                cin>>u>>v>>w;
                l=upper_bound(x+1,x+n+1,v+w)-x-1;
                r=upper_bound(bp+1,bp+n+1,u)-bp-1;
                cout<<u+s[min(l,r)]<<" ";
            }
            cout<<"\n";
        }
        else{
            while(q--){
                cin>>u>>v>>w;
                l=lower_bound(x+1,x+n+1,v)-x;
                r=l-1;
                xl=xr=v;
                //cout<<l<<" tt ";
                if(v>x[n]){
                    cout<<u<<" ";
                    continue;
                }
                while(w>=0&&(l>=1&&r<=n)){
                    //cout<<"kk\n";
                    //cout<<w<<" ";
                    //cout<<l<<" "<<r<<" "<<u-s[l-1]<<" "<<b[r+1]<<"\n";
                    bool flag1=1,flag2=1;
                    //if(l==1&&u+s[r]>=c[1]) break;
                    //cout<<w<<"tt\n";
                    while(w>0&&r<n){
                        //cout<<w<<"tt\n";
                        w-=x[r+1]-xr;
                        if(w>=0&&u-s[l-1]>=b[r+1]){
                            ++r;
                            xr=x[r];
                            flag1=0;
                        }
                        else break;
                    }
                    //cout<<w<<" ";
                    //cout<<l<<" "<<r<<"\n";
                    w-=xr-xl;
                    if(r==n&&u-s[l-1]>=b[n]) break;
                    while(w>0&&l>1){
                        w-=xl-x[l-1];
                        if(w>=0&&u+s[r]>=c[l-1]){
                            --l;
                            xl=x[l];
                            flag2=0;
                        }
                        else break;
                    }
                    if(flag1&&flag2) break;
                    w-=xr-xl;
                    //cout<<w<<" ";
                    //cout<<l<<" "<<r<<"tt\n";
                }
                //cout<<u<<" "<<s[r]<<" "<<s[l-1]<<"\n";
                //cout<<l<<" "<<r<<" "<<s[1]-s[0]<<"\n";
                cout<<u+s[r]-s[l-1]<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}