
#include<bits/stdc++.h>
using namespace std;
struct Mo{
    int power,wei;
}mo[114514];
struct TZ{
    long long b,y,r,bl,br;
}yong[114514];
int cmp(Mo a,Mo b){
    return  a.wei<b.wei;
}
long long solve(int n,int q){
    for(int i=0;i<n;i++) cin>>mo[i].power;
    for(int i=0;i<n;i++) cin>>mo[i].wei;
    sort(mo,mo+n,cmp);
    for(long long fi=0,b,y,r,bl=-1,br=-1;fi<q;fi++){
        long long sum=0;
        cin>>b>>y>>r;int iwei=0;
        for(int i=0;i<n;i++){
            if(y>mo[i].wei){
                iwei=i;break;
            }
        }
        Mo mol[114514],mor[114514];int z1,z2;
        for(int i=iwei+1;i<n;i++){
            mol[z1].wei=y-mo[i].wei+1,mol[z1++].power=mo[i].power;
            if(mo[i].power>y) br=i;
        }
        for(int i=iwei;i>=0;i--){
            mor[z2].wei=mo[i].wei-y+1,mol[z2++].power=mo[i].power;
            if(mo[i].power>y) bl=i;
        }
        if(br==-1){
            for(int i=0;i<z2;i++){
                if(mor[i].wei>r) break;
                sum+=mor[i].power;
            }
        }else if(bl==-1){
            for(int i=0;i<z2;i++){
                if(mor[i].wei>r) break;
                if(i!=z2-1) sum+=mor[i].power;
            }
            r-=mor[z2-1].wei*2;
            for(int i=0;i<z1;i++){
                if(mol[i].wei>r) break;
                sum+=mol[i].power;
            }
        }else{
            int linssum;
            for(int i=0;i<z2;i++){
                if(mor[i].wei>r) break;
                if(i!=z2-1) sum+=mor[i].power;
            }
            linssum=sum;
            for(int i=0;i<z1;i++){
                if(mol[i].wei>r) break;
                sum+=mol[i].power;
                if(i!=z1-1) sum+=mol[i].power;
            }

            long long ju=mo[br].wei-mo[bl].wei+1;
            long long lins=r/ju,dir=1;
            r-=ju*lins,sum+=lins*sum;
            if(lins%2!=0) dir=-1;
            if(dir==-1){
                for(int i=bl;mo[i].wei-mo[bl].wei+1<=r;i++){
                    if(i!=bl) sum+=mo[i].power;
                }
            }else{
                for(int i=br;mo[br].wei-mo[i].wei+1<=r;i--){
                    if(i!=br) sum+=mo[i].power;
                }
            }
            sum+=linssum;
        }
        cout<<sum<<" ";
    } 
    return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    for(int i=0;i<t;i++){
        int n,q;cin>>n>>q;
        solve(n,q);cout<<endl;
    }
    return 0;
}
