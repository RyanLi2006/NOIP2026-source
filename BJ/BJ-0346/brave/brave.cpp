#include<bits/stdc++.h>
using namespace std;
int csd[26]={1,1,1,2,1,1,1,0,0,0,2,2,2,0,0,3,3,3,4,4,0,0,0,0,0,0};
int C,T,n,q,d,vis[500005];
long long a[500005],x[500005],b,y,r,id,lun,lun2;
int nxm(long long ps,int dr,int xh){
    if(dr==1){
        for(int i=1;i<=n;i++){
            if(x[i]>ps&&vis[i]!=xh)return i;
        }
    }
    if(dr==-1){
        for(int i=n;i>=1;i--){
            if(x[i]<ps&&vis[i]!=xh)return i;
        }
    }
    return -1;
}
void sol1(int dir,int xh){
    while(r>0){
        int nxt=id+dir;
        //cout<<" *"<<nxt<<"* ";
        if(nxt>n||nxt<1||(x[nxt]-x[id])*dir>r){
            //cout<<1234567;
            //cout<<bool(nxt>n)<<bool(nxt<1)<<bool((x[nxt]-x[id])*dir>r)<<endl;
            cout<<b<<" ";
            return;
        }
        r-=(x[nxt]-x[id])*dir,y=x[nxt];
        id=nxt;
        if(vis[id]==xh){
            //cout<<"conti";
            continue;
        }
        if(b>=a[id]){
            b+=a[id];
            //cout<<" #"<<b<<"# ";
            vis[id]=xh;
        }else{
            if(id==lun2){
                cout<<b<<" ";
                return;
            }
            dir*=-1;
            lun2=lun;
            lun=id;
        }
    }
    cout<<b<<" ";
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            x[i]+=1e9;
        }
        for(int i=1;i<=q;i++){
            for(int i=1;i<=n;i++){
                vis[i]=0;
            }
            lun=0,lun2=0;
            cin>>b>>y>>r;
            d=1;
            y+=1e9;
            id=nxm(y,d,i);
            if(id==-1||x[id]-y>r){
                cout<<b<<" ";
                continue;
            }
            r-=(x[id]-y);
            y=x[id];
            if(b>=a[id]){
                b+=a[id];
                vis[id]=i;
            }else{
                d=-1;
                lun2=lun;
                lun=id;
            }
            //cout<<b<<" "<<y<<" "<<r<<" "<<d<<" "<<id<<" "<<i<<" "<<endl;
            sol1(d,i);
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
