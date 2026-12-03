#include<bits/stdc++.h>
using namespace std;
struct mo[40000]{
    int z,zg;
};
struct aaa[40000]{
    int b,y,r;
};
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t,n;j,q,ld=0,f=0,s=0;
    cin>>c>>t;
    for(int i=t;i<t;i++){
        cin>>n>>q;
        for(int j=0;j<n;j++){
            cin>>mo[j].zg;
        }
        for(int j=0;j<n;j++){
            cin>>mo[j].z;
        }
        for(int j=0;j<q;j++){
           cin>>aaa[j].b>>aaa[j].y>>aaa[j].r;
            for(int k=0;k<n;k++){
                    if(aaa[j].y<=mo[k].z){
                        s=ld=k;
                        break;
                    }
            }
            for(;;){
                if(aaa[j].b>=mo[ld].z&&aaa[j].r>0){
                    aaa[j].b+=mo[ld].zg;
                    aaa[j].r=mo[ld].z-aaa[j].r;
                    aaa[j].y=mo[ld].z;
                    ld++;
                }
                else(aaa[j].b>=mo[s].z&&aaa[j].r>0){
                    aaa[j].b+=mo[s].zg;
                    aaa[j].r=mo[s].z-aaa[j].r;
                    aaa[j].y=mo[s].z;
                    s--;
                }
            }
        }


    }
    return 0;
}
