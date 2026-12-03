#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[1000006];
long long sua[1000006];
int lo[1000006];
long long sz[20][1000006],sy[20][1000006];
long long mz(int l,int r){
    int s=lo[r-l+1];
    return max(sz[s][l],sz[s][r-(1<<s)+1]);
}long long my(int l,int r){
    int s=lo[r-l+1];
    return max(sy[s][l],sy[s][r-(1<<s)+1]);
}int fdy(int dq,long long at){
    if(dq>n)return dq;
    if(at>=my(dq,n)+sua[dq-1])return n+1;
    long long dq1=dq;
    for(int i=19;i>=0;i--){
        if((1<<i)+dq1<=n&&at>=my(dq,dq1+(1<<i))+sua[dq-1]){
            dq1+=(1<<i);
        }
    }return dq1+1;
}int fdz(int dq,long long at){
    if(dq<1)return dq;
    if(at>=mz(1,dq)+sua[n]-sua[dq])return 0;
    long long dq1=dq;
    for(int i=19;i>=0;i--){
        if(dq1-(1<<i)>0&&at>=mz(dq1-(1<<i),dq)+sua[n]-sua[dq]){
            dq1-=(1<<i);
        }
    }return dq1-1;
}
int x[1000006];
void solve2(){
    cin>>n>>q;
    sua[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sua[i]=sua[i-1]+a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }sua[n+1]=sua[n];
    for(int i=1;i<=n;i++){
        sy[0][i]=a[i]-sua[i-1];
        sz[0][i]=a[i]-sua[n]+sua[i];
    }
    // for(int k=1;k<20;k++){
    //     for(int i=1;i+(1<<k)-1<=n;i++){
    //         sz[k][i]=max(sz[k-1][i],sz[k-1][i+(1<<(k-1))]);
    //         sy[k][i]=max(sy[k-1][i],sy[k-1][i+(1<<(k-1))]);
    //     }
    // }
        x[0]=-1000000001;
        x[n+1]=1000000001;
    while(q--){
        long long b,y,r;
        cin>>b>>y>>r;
        int yz=-1;
        for(int i=1;i<=n;i++)
        if(y<x[i]){
            yz=i-1;
            break;
        }
        if(yz==-1){
            cout<<b<<' ';
            continue;
        }int le=yz+1,ri=yz,zy=1;
        int su0=0;
        while(r>0){
            if(zy==1){
                if(max(yz,ri)==n)break;
                if(yz<ri){
                    r-=x[ri]-y;
                    y=x[ri];
                    yz=ri;
                }
                r-=x[yz+1]-y;
                y=x[yz+1];
                if(r<0)break;
                if(b>=a[yz+1]){
                    b+=a[yz+1];
                    yz++;
                    su0=0;
                    ri++;
                    if(yz==n){
                        break;
                    }
                }else {
                    zy=-1;
                    su0++;yz++;
                }
            }else {
                if(min(yz,le)==0)break;
                if(yz>le){
                    yz=le;
                    r-=y-x[le];
                    y=x[le];
                }
                r-=y-x[yz-1];
                y=x[yz-1];
                if(r<0)break;
                if(b>=a[yz-1]){
                    b+=a[yz-1];
                    yz--;
                    le--;
                    su0=0;
                    if(yz==0)break;
                }else {
                    zy=1;
                    su0++;yz--;
                }
            }if(su0>3)break;
            // cout<<b<<" ";
        }cout<<b<<' ';
    }
    cout<<'\n';
    return ;
}void solve1(){
    cin>>n>>q;
    sua[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sua[i]=sua[i-1]+a[i];
    }for(int i=1;i<=n;i++){
        cin>>x[i];
    }sua[n+1]=sua[n];
    for(int i=1;i<=n;i++){
        sy[0][i]=a[i]-sua[i-1];
        sz[0][i]=a[i]-sua[n]+sua[i];
    }for(int k=1;k<20;k++){
        for(int i=1;i+(1<<k)-1<=n;i++){
            sz[k][i]=max(sz[k-1][i],sz[k-1][i+(1<<(k-1))]);
            sy[k][i]=max(sy[k-1][i],sy[k-1][i+(1<<(k-1))]);
        }
    }
    x[0]=-1000000001;
    x[n+1]=1000000001;
    while(q--){
        long long b,y,r;
        cin>>b>>y>>r;
        int yz=0;
        yz=fdy(1,b);
        int sj=0;
        for(int i=19;i>=0;i--){
            if((1<<i)+sj<yz&&x[(1<<i)+sj]<=r+y){
                sj+=(1<<i);
            }
        }cout<<b+sua[sj]<<" ";
    }cout<<'\n';
    return ;
}
void solve();
int main(){
    for(int i=2;i<=1000000;i++)lo[i]=lo[i/2]+1;
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c==10||c==11||c==12){
        while(t--)
        solve2();
    }else if(c==15||c==16||c==17){
        while(t--)
        solve1();
    }else {
        while(t--)
        solve2();
    }
    return 0;
}
//big#Surprise@26
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10


*/
