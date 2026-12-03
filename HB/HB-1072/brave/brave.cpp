#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[501000],zjs[500100];
int kczz,kczy;
long long b,y,r,ksr;
long long ans;
int c,t;
long long n,q;
int ksd(){
    ans=b;
    for(int i=1;i<=n;i++){
        if(x[i]>y){
            return i;
        }
    }
    return n+1;
}
bool duel(int sc,int dd){
    if(sc>=a[dd]&&r>=0)return true;
    else return false;
}
void work(int fx,int wz){
    int jbs=0;
    ans=y;
    wz=ksd();
    if(jbs==0){
        if(x[ksd()]-y>r){
            cout<<b<<" ";
            return;
        }else{
            r-=(x[ksd()]-y);
        }
    }
    int cnt=0;
    while(r>=0){
        cnt++;
        int sum=0;
        if(duel(ans,wz)){
            jbs++;
            sum++;
            ans+=a[wz];
            if(fx==1){
                if(wz>=n)break;
                if(jbs==1){
                    kczz=kczy=wz;
                    r-=x[wz+1]-x[wz];
                    wz++;
                }else{
                    kczy++;
                    wz++;
                    r-=x[kczy+1]-x[kczy];
                }
            }else{
                if(wz<=1)break;
                if(jbs==1){
                    kczz=kczy=wz;
                    r-=x[wz]-x[wz-1];
                    wz--;
                }else{
                    kczz--;
                    wz--;
                    r-=x[kczz]-x[kczz-1];
                }
            }
        }else{
            fx=1-fx;
            if(jbs==0){
                wz=ksd()-1;
                r-=x[ksd()]-x[ksd()-1];
            }else{
                if(fx==1){
                    r-=x[kczy+1]-x[wz];
                    wz=kczy+1;
                }else{
                    r-=x[wz]-x[kczz-1];
                    wz=kczz-1;
                }
            } 
        }
        if(jbs==n)break;
        zjs[cnt]=sum;
        if(cnt>=3&&zjs[cnt-1]==0&&zjs[cnt]==0){
            break;
        }
    }
    cout<<ans<<" ";
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            work(1,ksd());
        }
        cout<<"\n";
    }
    return 0;
}