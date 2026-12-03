#include <bits/stdc++.h>
using namespace std;
#define N 600010
#define int long long
int a[N],f[N],st[N][20],p[N],L[N],R[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while (t--){
        int n,m; cin>>n>>m;
        for (int i=1; i<=n; i++){
            cin>>f[i];
            a[i]=a[i-1]+f[i];
            st[i][0]=f[i];
        }
        st[0][0]=st[n+1][0]=f[0]=f[n+1]=3e18;
        p[0]=-1e18; p[n+1]=1e18;
        for (int i=1; i<=n; i++){
            cin>>p[i];
        }
        for (int j=1; j<20; j++){
            for (int i=0; i+(1<<j)-1<=n+1; i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
            }
        }
        for (int i=1;i<=n; i++){
            R[i]=i+1;
            for (int j=19; j>=0; j--){
                if (R[i]+(1<<j)-1<=n+1&&st[R[i]][j]<=f[i]*2) R[i]+=(1<<j);
            }
            L[i]=i-1;
            for (int j=19; j>=0; j--){
                if (L[i]-(1<<j)+1>=0&&st[L[i]-(1<<j)+1][j]<=f[i]*2) L[i]-=(1<<j);
            }
        }
        L[0]=-1; R[n+1]=-1;
        while (m--){
            int b,y,t; cin>>b>>y>>t;
            vector <int> vl,vr;
            int r=upper_bound(p+1,p+n+1,y)-p,l=r-1,tl=l,tr=r;
            while (r!=-1) vr.push_back(r),r=R[r];
            while (l!=-1) vl.push_back(l),l=L[l];
            l=tl; r=tr; //cout<<"::"<<b<<" "<<f[r]<<" "<<f[l]<<"\n";
            tl=-1,tr=-1;
            int L=0,R=0,fx=1,zb=y,err=0;
            while (true){
                if (fx==1){
                    while (true){
                        if (t<p[r]-zb){
                            err=2; break;
                        }
                        else if (b+a[r-1]-a[l]>=f[r]){
                            //err=1; break;
                            if (t<p[vr[R+1]]-zb){
                                err=1; break;
                            }
                            else{
                                t-=p[vr[R+1]]-zb; r=vr[R+1]; R++; zb=p[r];
                            }

                        }
                        else{
                            t-=p[r]-zb;
                            zb=p[r];
                            break;
                        }
                    }
                    if (err) break;
                    if (r==tr) break;
                    tr=r;
                }
                else{
                    while (true){
                        if (t<zb-p[l]){
                            err=2; break;
                        }
                        else if (b+a[r-1]-a[l]>=f[l]){
                            //err=1; break;
                            if (t<zb-p[vl[L+1]]){
                                err=1; break;
                            }
                            else{
                                t-=zb-p[vl[L+1]]; l=vl[L+1]; L++; zb=p[l];
                            }

                        }
                        else{
                            t-=zb-p[l];
                            zb=p[l];
                            break;
                        }
                    }
                    if (err) break;
                    if (l==tl) break;
                    tl=l;
                }
                fx^=1; //cout<<l<<" "<<r<<"\n";
            }
            if (err==1){
            if (fx==1){
                int x=upper_bound(p+1,p+n+1,zb+t)-p;
                r=max(r,x);
            }
            else{
                int x=lower_bound(p+1,p+n+1,zb-t)-p-1;
                l=min(l,x);
            }}
            //cout<<r<<" "<<l<<" "<<b<<" "<<a[r-1]<<" "<<a[l]<<" "<<b+a[r-1]-a[l]<<"\n";
            cout<<b+a[r-1]-a[l]<<" ";
        }
        cout<<"\n";

    }
}
