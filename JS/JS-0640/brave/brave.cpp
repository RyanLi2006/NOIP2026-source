#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,ht[500005],s[500005],f[500005][2],g[500005][2],st[500005][20][2],b,y,o,nx,l,r,sh;set<pair<long long,long long> > v;
inline long long gt(int a,int b){
    return g[b+1][0]-g[a][0];
}
inline long long gt2(int a,int b){
    return s[b]-s[a];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int j=0;j<t;j++){
        cin>>n>>q;v.clear();n+=2;
        for(int k=0;k<n-2;k++){
            cin>>ht[k+1];
        }
        for(int k=0;k<n-2;k++){
            cin>>s[k+1];
        }
        ht[0]=ht[n-1]=2e18;s[0]=-2e18,s[n-1]=2e18;
        for(int k=0;k<n;k++){
            v.insert(make_pair(s[k],k));
        }
        for(int k=1;k<=n;k++){
            f[k][0]=ht[k-1]-g[k-1][0];g[k][0]=g[k-1][0]+ht[k-1];st[k-1][0][0]=f[k][0];
        }
        for(int k=n-1;k>=0;k--){
            f[k][1]=ht[k]-g[k+1][1];g[k][1]=g[k+1][1]+ht[k];st[k][0][1]=f[k][1];
        }
        for(int k=1;k<=19;k++){
            for(int k2=0;k2<=n-(1<<k);k2++){
                st[k2][k][0]=max(st[k2][k-1][0],st[k2+(1<<k)/2][k-1][0]);
            }
            for(int k2=(1<<k)-1;k2<n;k2++){
                st[k2][k][1]=max(st[k2-(1<<k)/2][k-1][1],st[k2][k-1][1]);
            }
        }
        for(int k=0;k<q;k++){
            cin>>b>>y>>o;nx=(*(v.lower_bound(make_pair(y,0)))).second;o-=s[nx]-y;y=nx;
            if(o<0){
                cout<<b<<' ';
            }else{
                l=y,r=y-1,sh=1;
                while(1){
                    if(sh==1){
                        nx=r;
                        for(int k2=19;k2>=0;k2--){
                            if(r+(1<<k2)<n){
                                if(st[nx+1][k2][0]<=b-g[r+1][0]&&gt2(r+1,nx+(1<<k2))<=o){
                                    nx+=(1<<k2);
                                }
                            }
                        }
                        b+=gt(r+1,nx),o-=gt2(r+1,nx+1)+gt2(l-1,nx+1);r=nx;sh=0;
                        if(o<0||b<ht[l-1]){
                            cout<<b<<' ';break;
                        }
                    }else{
                        nx=l;
                        for(int k2=19;k2>=0;k2--){
                            if(l-(1<<k2)>=0){
                                if(st[nx-1][k2][1]<=b-g[l][1]&&gt2(nx-(1<<k2),l-1)<=o){
                                    nx-=(1<<k2);
                                }
                            }
                        }
                        b+=gt(nx,l-1),o-=gt2(nx-1,l-1)+gt2(nx-1,r+1);l=nx;sh=1;
                        if(o<0||b<ht[r+1]){
                            cout<<b<<' ';break;
                        }
                    }
                }
            }
        }
        cout<<'\n';
        for(int k=1;k<=n;k++){
            f[k][0]=0;g[k][0]=0;st[k-1][0][0]=0;
        }
        for(int k=n-1;k>=0;k--){
            f[k][1]=0;g[k][1]=0;st[k][0][1]=0;
        }
        for(int k=1;k<=19;k++){
            for(int k2=0;k2<=n-(1<<k);k2++){
                st[k2][k][0]=0;
            }
            for(int k2=(1<<k)-1;k2<n;k2++){
                st[k2][k][1]=0;
            }
        }
    }
}
