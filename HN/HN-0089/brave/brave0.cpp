#include<bits/stdc++.h>
using namespace std;
int In;
typedef long long vt;
typedef int xt;
typedef long long xrt;
const int IN=5e5+5;
struct t1{
    vt v;
    xt x;
    friend bool operator<(const t1&a,const t1&b){
        return a.x<b.x;
    }
}aI[IN];
bitset<IN>blkI;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int Tc,Ts;
    int q;
    xrt xlft;
    xt xc;
    vt vc;
    int dir;
    int Il,Ir;
    for(cin>>Tc>>Ts;Ts;--Ts){
        cin>>In>>q;
        for(int I=1;I<=In;++I){
            cin>>aI[I].v;
        }
        for(int I=1;I<=In;++I){
            cin>>aI[I].x;
        }
        for(;q;--q){
            cin>>vc>>xc>>xlft;
            for(int I=1;I<=In;++I){
                blkI[I]=0;
            }
            dir=1;
            if(xc>aI[In].x){
                Ir=0;
                Il=In;
            }
            else{
                Ir=upper_bound(aI+1,aI+In+1,t1{vc,xc})-aI;
                Il=Ir-1;
            }
            while(xlft>0){
                if(dir==1){
                    if(Ir==0){
                        break;
                    }
                    if(xlft<aI[Ir].x-xc){
                        break;
                    }
                    xlft-=aI[Ir].x-xc;
                    xc=aI[Ir].x;
                    if(vc>=aI[Ir].v){
                        vc+=aI[Ir].v;
                        Ir=Ir+1;
                        if(Ir>In){
                            Ir=0;
                        }
                    }
                    else{
                        dir=-dir;
                        if(blkI[Ir]){
                            break;
                        }
                        blkI[Ir]=1;
                    }
                }
                else{
                    if(Il==0){
                        break;
                    }
                    if(xlft<xc-aI[Il].x){
                        break;
                    }
                    xlft-=xc-aI[Il].x;
                    xc=aI[Il].x;
                    if(vc>=aI[Il].v){
                        vc+=aI[Il].v;
                        Il=Il-1;
                    }
                    else{
                        dir=-dir;
                        if(blkI[Il]){
                            break;
                        }
                        blkI[Il]=1;
                    }
                }
            }
            cout<<vc<<' ';
        }
        cout<<'\n';
    }
    return 0;
}