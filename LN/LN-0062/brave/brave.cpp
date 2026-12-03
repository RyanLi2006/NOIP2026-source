#include<bits/stdc++.h>
using namespace std;
struct monster{
    int att;
    int x;
    bool ifl=1;
};
vector<monster>mo;
vector<int>plpl;
bool cmp(monster a,monster b){
    return a.x<b.x;
}
void suan(){
    int n,q;
    scanf("%d %d",&n,&q);
    mo.resize(n);
    plpl.resize(n);
    for(int i=0;i<n;i++){
        scanf("%d",&mo[i].att);
    }
    for(int i=0;i<n;i++){
        scanf("%d",&mo[i].x);
        plpl[i]=mo[i].x;
    }
    sort(mo.begin(),mo.end(),cmp);
    sort(plpl.begin(),plpl.end());
    int y,pl,goal;
    long long b,r;
    int ifz=1;
    bool br=0;
    int ka=0;
    for(int i=0;i<q;i++){
        scanf("%lld %d %lld",&b,&y,&r);
        pl=lower_bound(plpl.begin(),plpl.end(),y)-plpl.begin();
        pl--;
        //cout<<pl;
        ifz=1;
        br=0;
        ka=0;
        for(int j=0;j<n;j++) mo[j].ifl=1;
        while(1){
            pl+=ifz;
            if(pl<0||pl>=n)break;
            while(mo[pl].ifl==false){
                pl+=ifz;
                if(pl<0||pl>=n){
                    br=1;
                    break;
                }
            }
            if (br) break;
            if(mo[pl].att<=b){
                r-=abs(mo[pl].x-y);
                if(r<0) break;
                b+=mo[pl].att;
                y=mo[pl].x;
                mo[pl].ifl=0;
                ka=0;
            }
            else{
                ifz*=-1;
                r-=abs(mo[pl].x-y);
                y=mo[pl].x;
                ka++;
            }
            if(ka>=2) break;
            if(r<0)break;
        }
        printf("%lld ",b);
    }
    printf("\n");

}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    for(int i=0;i<t;i++){
        suan();
    }
    return 0;
}

