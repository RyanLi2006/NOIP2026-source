#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
ll zb[510000],zl[510000],zl1[510000],sfb[510000];
int zjg(ll fx,ll wz){
    // 1 ... 0 ... 1
    if(fx==1){
        if(wz<=zb[1]){
            return 1;
        }
        int l=1,r=n,ans=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(zb[mid]<wz){
                l=mid+1;
            }else{
                ans=mid;
                r=mid-1;
            }
        }
        return ans;
    }else{
        if(wz>=zb[n]){
            return n;
        }
        int l=1,r=n,ans=0;
        while(l<=r){
            int mid=(l+r)/2;
            if(zb[mid]<=wz){
                l=mid+1;
                ans=mid;
            }else{

                r=mid-1;
            }
        }
        return ans;
    }
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>zl[i];
            zl1[i]=zl[i];
        }
        for(int i=1;i<=n;i++){
            cin>>zb[i];
        }
        while(q--){
                memset(sfb,-1,sizeof(sfb));
            for(int i=1;i<=n;i++){
                zl[i]=zl1[i];
            }
            ll lq,wz,r;
            cin>>lq>>wz>>r;
            int fx=1;
            while(r>=0){
                //cout<<r<<" "<<wz<<" "<<fx<<" "<<zb[n]<<endl;
                if(fx==1&&wz>zb[n]||fx==-1&&wz<zb[1]){
                    break;
                }
                //cout<<8888<<endl;
                int g=zjg(fx,wz);
                if(r<abs(wz-zb[g])){
                    break;
                }
                r=r-abs(wz-zb[g]);
                wz=zb[g];
                if(sfb[g]==lq){
                    break;
                }
                sfb[g]=lq;
                if(lq>=zl[g]){
                    lq+=zl[g];
                    zl[g]=0;
                    r--;
                    wz+=fx;
                }else{
                    fx=fx*-1;
                    r--;
                    wz+=fx;
                }

            }
            cout<<lq<<" ";
        }
        cout<<endl;
    }
    return 0;
}
