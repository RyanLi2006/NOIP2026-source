#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+5;
int n,q,a[N],s[N],s2[N],p[N],st1[N][25],st2[N][25];
int rh2[N*2];
int query1(int l,int r){
    int len=(r-l+1),j=rh2[len];
    return max(st1[l][j],st1[r-(1<<j)+1][j]);
}
int query2(int l,int r){
    int len=(r-l+1),j=rh2[len];
    return max(st2[l][j],st2[r-(1<<j)+1][j]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    for (int i=2;i<=(int)(1e6);i*=2){
        rh2[i]=rh2[i/2]+1;
    }
    for (int i=2;i<=(int)(1e6);i++){
        if (rh2[i]) continue;
        rh2[i]=rh2[i-1];
    }
    while(T--){
        for (int i=0;i<=n+1;i++){
            a[i]=p[i]=s[i]=s2[i]=0;
            memset(st1[i],0,sizeof(st1[i]));
            memset(st2[i],0,sizeof(st2[i]));
        }
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i];s[i]=s[i-1]+a[i];st1[i][0]=a[i]-s[i-1];
        }
        for (int i=n;i>=1;i--)  s2[i]=s2[i+1]+a[i],st2[i][0]=a[i]-s2[i+1];
         // cout<<"\n";
        for (int j=1;j<=20;j++){
            for (int i=1;i+(1<<j)-1<=n;i++){
                st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
            }
        }
        for (int i=1;i<=n;i++){
            cin>>p[i];
        }
        // cout<<query1(3,5);
        while(q--){
            int b,y,r;cin>>b>>y>>r;
            int id=0;
            for (int i=20;i>=0;i--){
                if (id+(1<<i)<=n&&p[id+(1<<i)]<=y){
                    id+=(1<<i);
                }
            }
            // cout<<id<<"\n";
            int atk=b;bool fx=1,ft=1;
            int idl=id,idr=id+1;
            while(1){
                if (r<=0)   break;
                if (fx){
                    int l=idl;bool flag=0;
                    if (idl==n) break;
                    for (int i=20;i>=0;i--){
                        int bs=l+(1<<i);
                        if (bs>n)   continue;
                        if (p[bs]-y>r)  continue;
                        int res=query1(idl+1,bs)+s[idl];
                        if (res<=atk){
                            l+=(1<<i);flag=1;
                        }
                    }
                    if (!flag){
                        if (ft){
                            r-=p[idl+1]-y;y=p[idl+1];
                            ft=0;fx=0;
                            continue;
                        }else   break;
                    }
                    // cout<<l<<" ";
                    atk+=s[l]-s[idl];
                    r-=p[l+1]-y;y=p[l+1];
                    idl=l;fx=0;
                    if (idl==n) break;
                    // cout<<atk<<" "<<r<<"\n";
                    // cout<<atk<<"\n";
                }else{
                    int l=idr;bool flag=0;
                    // cout<<idr<<" ";
                    if (idr==1) break;
                    for (int i=20;i>=0;i--){
                        int bs=l-(1<<i);
                        if (bs<=0)  continue;
                        if (y-p[bs]>r)  continue;
                        int res=query2(bs,idr-1)+s2[idr];
                        if (res<=atk){
                            l-=(1<<i);flag=1;
                        }
                    }
                    if (!flag)  break;
                    atk+=s2[l]-s2[idr];
                    r-=y-p[l-1];y=p[l-1];
                    idr=l;fx=1;
                    if (idr==1) break;
                    // cout<<idr<<" "<<atk<<" "<<r<<" "<<y<<"\n";
                
                }
            }
            cout<<atk;
            if (q>0)    cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}