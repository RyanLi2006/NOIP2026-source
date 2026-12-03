#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b[1000000],y[1000000],r[1000000];//int ra[10000000];
bool flag[1000000];
struct monster{
    long long a;long long x;
}ax[1000000];
bool cmp(monster l,monster k){
return l.x<k.x;}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>ax[i].a;
        }
        for(int i=1;i<=n;i++){
            cin>>ax[i].x;//ra[ax[i].x]=ax[i].a;
        }
        sort(ax+1,ax+n+1,cmp);
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            long long zhengfu=1;
            /*for(int i=1;i<=n;i++){
                    ra[ax[i].x]=ax[i].a;
            }*/
            for(int j=1;j<=n;j++){
                flag[j]=false;
            }
            while(r[i]>0){
                if(zhengfu>0){//正着走
                    if(y[i]>ax[n].x){break;}//错过了所有怪物
                }else{
                    if(y[i]<ax[1].x){break;}//错过了所有怪物
                }
                /*if(ra[y[i]]){
                    if(b[i]>=ra[y[i]]){b[i]+=ra[y[i]];ra[y[i]]=0;}//打死了怪物
                    else{zhengfu=-1*zhengfu;}//被打败了调转方向
                }*/
                r[i]--;y[i]+=zhengfu;//继续走一格
                for(int j=1;j<=n;j++){
                    if(flag[j]){continue;}
                    if(ax[j].x>y[i]){break;}
                    if(ax[j].x<y[i]){continue;}
                    if(b[i]>=ax[j].a){b[i]+=ax[j].a;flag[j]=true;}
                    else{zhengfu=-1*zhengfu;}
                }
            }
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
return 0;}
