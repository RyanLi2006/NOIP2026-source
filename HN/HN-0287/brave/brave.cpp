#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,z,wz,sj,zb;
bool zf=true;
struct{
    long long sum,w;
    bool sw=false;
}a[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>q;
        for(int i=1;i<=q;i++){
            cin>>a[i].sum;
        }for(int i=1;i<=q;i++){
            cin>>a[i].w;
        }
        cin>>z>>zb>>sj;
        for(int i=1;i<=q;i++){
            if(a[i].w>=zb)wz=i-1;
        }while(wz!=q){
            while(sj>0){
                if(zf==true){
                    wz++;
                    if(a[wz].sw==false){
                        if(a[wz].sum<=z){
                            z+=a[wz].sum;
                        }
                    }
                }
            }
        }
    }
    return 0;

}
