#include<bits/stdc++.h>
using namespace std;
const int N=7e5;
int c,t,n,q;
int ax[N],ab[N];bool v[N];
int fiind(int x){
    int l=0,r=n,mid;
    while(r>l+1){
        mid=(l+r)/2;
        if(ax[mid]>x){
            r=mid;
        }
        if(ax[mid]<x){
            l=mid;
        }
        //cout<<r<<' '<<l<<' '<<mid<<endl;
    }
    return r;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(ab,0,sizeof(ab));
        memset(ax,0,sizeof(ax));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>ab[i];
        }
        for(int i=1;i<=n;i++){
            cin>>ax[i];
        }
        long long b;int y;long long r;
        while(q--){
                memset(v,0,sizeof(v));
                cin>>b>>y>>r;
                if(y>ax[n]){
                    cout<<b<<' ';
                    continue;
                }
            int wz=fiind(y),f=1,ne=1;
            while(r>0&&wz>0&&wz<=n){
                //    cout<<"begin:"<<wz<<' '<<y<<' '<<b<<' '<<r<<' '<<ab[wz]<<endl;
                    r-=abs(ax[wz]-y);
                    if(r<0) continue ;
                    y=ax[wz];
                if(v[wz]==0){
                    if(ab[wz]<=b){
                        b+=ab[wz];
                        v[wz]=1;
                        ne=1;
                        wz+=f;
                    }else{
                        if(ne==0){
                            break;
                        }
                        ne=0;
                        f=-1*f;
                        wz+=f;
                    }
                }else{
                    wz+=f;
                }
               // cout<<"end:"<<wz<<' '<<y<<' '<<b<<' '<<r<<' '<<ab[wz]<<endl;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
return 0;
}
