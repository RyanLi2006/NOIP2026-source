#include<bits/stdc++.h>
using namespace std;
const long long inf=1e17;
const int inf2=1e9+7;
const int N=6e5+5;
int ci,T,n,q,lg[N];
long long s[N],c[N],sf[N],cf[N],mc[25][N],mcf[25][N],a[N],x[N];
long long getmc(int l,int r){
    int k=lg[r-l+1];
    return max(mc[k][l],mc[k][r-(1<<k)+1]);
}
long long getmcf(int l,int r){
    int k=lg[r-l+1];
    return max(mcf[k][l],mcf[k][r-(1<<k)+1]);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>ci>>T;
    lg[1]=0;
    for(int i=2;i<=N-5;i++)lg[i]=lg[i>>1]+1;
    while(T--){
        cin>>n>>q;
        s[0]=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            c[i]=a[i]-s[i-1];
            mc[0][i]=c[i];
        }
        sf[n+1]=0;
        for(int i=n;i>=1;i--){
            sf[i]=sf[i+1]+a[i];
            cf[i]=a[i]-sf[i+1];
            mcf[0][i]=cf[i];
        }
        for(int i=1;i<=lg[n];i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                mc[i][j]=max(mc[i-1][j],mc[i-1][j+(1<<i-1)]);
                mcf[i][j]=max(mcf[i-1][j],mcf[i-1][j+(1<<i-1)]);
            }
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-inf2;
        a[0]=inf2;
        while(q--){
            long long b=0;
            long long y=0;
            long long t=0;
            cin>>b>>y>>t;
            int l=0,r=n,p=0;
            while(l<=r){
                int mid=l+r>>1;
                if(x[mid]<y){
                    p=mid;
                    l=mid+1;
                }
                else r=mid-1;
            }
            if(p==n||t<x[p+1]-y){
                cout<<b<<' ';
                continue;
            }
            int op=0,be=0,en=0;
            if(a[p+1]>b){
                if(t<x[p+1]-y+x[p+1]-x[p]){
                    cout<<b<<' ';
                    continue;
                }
                else if(a[p]>b){
                    cout<<b<<' ';
                    continue;
                }
                else{
                    t-=(x[p+1]-y+x[p+1]-x[p]);
                    be=p,en=p;
                    op=1;
                }
            }
            else{
                t-=(x[p+1]-y);
                be=p+1,en=p+1;op=0;
            }
            // cout<<be<<' '<<en<<' '<<op<<' '<<t<<'\n';
            bool flag0=false,flag1=false;
            while(t){
                if(flag0&&flag1)break;
                // cout<<"FKSDKFSDJFLSDJFLK "<<be<<' '<<en<<' '<<op<<' '<<t<<'\n';
                if(!op){
                    if(en>=n)break;
                    l=en+1,r=n,p=-1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(getmc(l,mid)+s[be-1]>b){
                            p=mid;
                            r=mid-1;
                        }
                        else l=mid+1;
                    }
                    int tmp=p;
                    if(tmp==-1)tmp=n;
                    if(x[tmp]-x[en]>t){
                        l=en,r=tmp,p=0;
                        while(l<=r){
                            int mid=l+r>>1;
                            if(x[mid]-x[en]<=t){
                                p=mid;
                                l=mid+1;
                            }
                            else r=mid-1;
                        }
                        en=p;
                        break;
                    }
                    if(p==-1){
                        en=n;
                        break;
                    }
                    if(p-1==en)flag0=true;
                    else flag0=false;
                    t-=(x[p]-x[en]);
                    en=p-1;
                    if(t<x[p]-x[be])break;
                    t-=(x[p]-x[be]);
                    op=1;
                }
                else{
                    if(be<=1)break;
                    l=1,r=be-1,p=-1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(getmcf(mid,r)+sf[en+1]>b){
                            p=mid;
                            l=mid+1;
                        }
                        else r=mid-1;
                    }
                    // cout<<be<<' '<<en<<' '<<p<<'\n';
                    int tmp=p;
                    if(tmp==-1)tmp=1;
                    if(x[be]-x[tmp]>t){
                        l=tmp,r=be,p=0;
                        while(l<=r){
                            int mid=l+r>>1;
                            if(x[be]-x[mid]<=t){
                                p=mid;
                                r=mid-1;
                            }
                            else l=mid+1;
                        }
                        be=p;
                        break;
                    }
                    if(p==-1){
                        be=p;
                        break;
                    }
                    if(p+1==be)flag1=true;
                    else flag1=false;
                    t-=(x[be]-x[p]);
                    be=p+1;
                    if(t<x[en]-x[p])break;
                    t-=(x[en]-x[p]);
                    op=0;
                }
            }
            cout<<b+s[en]-s[be-1]<<' ';
        }
        cout<<'\n';
    }
}