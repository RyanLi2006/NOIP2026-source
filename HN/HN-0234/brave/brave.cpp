#include<bits/stdc++.h>
using namespace std;
struct m{
    int mj;
    int mz;
}k[500005];
int cmp(m u,m v){
    return v.mz>=u.mz;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,q;
        int mj[500005],mz[500005],ma=-99999999,mi=0x3f3f3f3f;
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>k[j].mj;
        }
        for(int j=1;j<=n;j++){
            cin>>k[j].mz;
            ma=max(ma,k[j].mz);
            mi=min(mi,k[j].mz);
        }
        sort(k+1,k+n+1,cmp);
        for(int j=1;j<=q;j++){
            int ds[500005];
            long long b,y,r,fx=1,qr=0;
            cin>>b>>y>>r;
            int ZZ=0,YY=0;
            if(y>ma){
                cout<<b<<endl;
                continue;
            }
            for(int l=1;l<=n;l++){
                if(y<k[l].mz){
                    qr=l;
                    YY=l;
                    ZZ=l-1;
                    break;
                }
            }
            while(r>0&&((fx=1&&ma>k[qr].mz)||(fx=-1&&mi<k[qr].mz))){
                int tt;
                if(k[qr].mj==0)break;
                if(k[qr].mz-y>0)tt=k[qr].mz-y;
                if(k[qr].mz-y<0)tt=y-k[qr].mz;
                if(r-tt>=0){
                    r-=tt;
                    y=k[qr].mz;
                    if(b>=k[qr].mj){
                        b+=k[qr].mj;
                        if(fx==1)YY++;
                        if(fx==-1)ZZ--;
                    }
                    if(b<k[qr].mj){
                        fx=-fx;
                        ds[qr]++;
                    }
                    if(fx==1){
                        qr=YY;
                    }
                    if(fx==-1){
                        qr=ZZ;
                    }
                }else{
                    break;
                }
                if(ds[qr]>5)break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
