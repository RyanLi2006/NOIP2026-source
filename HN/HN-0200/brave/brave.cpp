#include<bits/stdc++.h>
using namespace std;
int findx(vector<long long> x,long long n,long long y){
    int le=0,ri=n-1,mid;
    while(le<ri-1){
        mid=(le+ri)>>1;
        if(x[mid]<y){
            le=mid;
        }
        else{
            ri=mid;
        }
    }
    if(x[ri]<y)return ri;
    if(x[le]>y)return le-1;
    return le;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t,n,q,b,y,r,f=0,dir,tx,sp,now;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        vector<long long> a(n),x(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>x[i];
        }
        /*for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }*/
        for(int i=0;i<q;i++){
            cin>>b>>y>>r;
            dir=1;
            sp=0;tx=findx(x,n,y)+1;
            //cout<<a[tx]<<'#';

            if(tx>=n){
                cout<<b<<" ";
                continue;
            }
            f=0;
            while(r>=0){//cout<<tx<<'?';
                r-=abs(x[tx]-y);
                y=x[tx];
                if(r>=0&&a[tx]<=b){
                    f=0;
                    b+=a[tx];
                    tx+=dir;sp++;

                }
                else{
                    f++;
                    dir=-dir;
                    tx+=(sp+1)*dir;
                }
                if(tx>=n||tx<0)break;
                if(f>=2)break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
