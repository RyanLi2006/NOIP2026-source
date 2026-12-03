#include<bits/stdc++.h>
using namespace std;
const long long MAXN=5e5+5;
long long c,T,n,q,b,y,tim;
struct node{
    int g,x,nx,id;
}a[MAXN];
long long lis[MAXN];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    //cout<<"it1";
    cin>>c>>T;
    //cout<<"it2";
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].g;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
            lis[i]=a[i].x;
        }
        for(int i=1;i<=n;i++){
            a[i].nx=lower_bound(lis+1,lis+1+n,a[i].x)-lis;
        }
        //cout<<"it3";
        while(q--){
            cin>>b>>y>>tim;
            long long ny;
            ny=lower_bound(lis+1,lis+1+n,y)-lis;
            int fx=1,l=ny-1,r=ny,nv=y,ll,lr,ci=0;
            //cout<<ny<<" ny\n";
            //cout<<"it4";
            while(tim>0){
                //cout<<"it5";
                ll=l;
                lr=r;
                if(fx==1){
                    for(int i=r;i<=n;i++){
                        if(b>=a[i].g&&tim>=a[i].x-nv){
                            b+=a[i].g;
                            r=i+1;
                        }else{
                            break;
                        }
                    }
                    tim-=a[r].x-nv;
                    nv=a[r].x;
                    fx=0;
                }else if(fx==0){
                    for(int i=l;i>=1;i--){
                        if(b>=a[i].g&&tim>=nv-a[i].x){
                            b+=a[i].g;
                            l=i-1;
                        }else{
                            break;
                        }
                    }
                    tim-=nv-a[l].x;
                    nv=a[l].x;
                    fx=1;
                }
                if(ll==l&&lr==r){
                    ci++;
                }else{
                    ci=0;
                }
                if((ll==l&&lr==r&&ci>=2)||(l==0||r==n+1)){
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
