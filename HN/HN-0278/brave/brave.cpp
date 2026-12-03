#include<bits/stdc++.h>
using namespace std;
long long c,t;
struct mg{
    long long gjl;
    long long zb;
}gw[500010];
bool cmp(mg x,mg y){
    return x.zb<y.zb;
}
int main(){
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
     cin>>c>>t;
     for(int i=1;i<=t;i++){
        long long n,q,r,l;
        long long mgt[1000005]={0};
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>gw[j].gjl;
        }
        for(int j=1;j<=n;j++){
            cin>>gw[j].zb;
        }
        sort(gw+1,gw+n+1,cmp);
        long long x=gw[1].zb;
        if(gw[1].zb<=0){
            for(int j=1;j<=n;j++){
                gw[j].zb-=x;
                gw[j].zb+=5;
                mgt[gw[j].zb]=gw[j].gjl;
            }
        }
        else{
            for(int j=1;j<=n;j++){
                mgt[gw[j].zb]=gw[j].gjl;
            }
        }
        for(int j=1;j<=q;j++){
            long long b,y,r,f=1,s=0;
            cin>>b>>y>>r;
            if(x<=0){
                y=y-x+5;
            }
            if(r>=1e12){
                if(j==1){
                    cout<<b;
                }
                else{
                    cout<<" "<<b;
                }
                continue;
            }
            while(r>0){
                r--;
                y+=f;
                if(b>=mgt[y]){
                    b+=mgt[y];
                    s=0;
                }
                else{
                    y-=f;
                    f=-1*f;
                    s++;
                }
                if(f==1&&y>gw[n].zb){
                    break;
                }
                if(f==-1&&y<gw[1].zb){
                    break;
                }
            }
            if(j==1){
                cout<<b;
            }
            else{
                cout<<" "<<b;
            }
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
