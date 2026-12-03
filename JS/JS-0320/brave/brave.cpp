#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e5+10;
long long a[maxn],x[maxn];
const long long maxq=5e5+10;
long long b[maxq],y[maxq],r[maxq];
long long pre[maxn],nxt[maxn];
void solve(){
    long long n,q;cin>>n>>q;
    for(long long i=1;i<=n;i++){
        cin>>a[i];
    }
    for(long long i=1;i<=n;i++){
        cin>>x[i];
    }
    for(long long j=1;j<=q;j++){
        cin>>b[j]>>y[j]>>r[j];
    }
    for(long long i=1;i<=q;i++){
        x[0]=LLONG_MIN;
        x[n+1]=LLONG_MAX;
        nxt[0]=1;
        pre[n+1]=n;
        for(long long j=1;j<=n;j++){
            pre[j]=j-1;
            nxt[j]=j+1;
        }
        long long B=b[i],Y=y[i],R=r[i];
        long long id0,Toward=1;
        if(Y<x[1])id0=0;
        for(long long j=1;j<=n;j++){
            if(x[j]<Y&&Y<x[j+1]){
                id0=j;
            }
        }
        long long id=id0;
        while(r>0){
            if(Toward==1){
                if(id==n){
                    cout<<B<<' ';
                    break;
                }
                else{
                    long long Distant=x[nxt[id]]-Y;
                    R-=Distant;
                    Y=x[nxt[id]];
                    id=nxt[id];
                    if(R<0){
                        cout<<B<<' ';
                        break;
                    }
                    if(B>=a[id]){
                        B+=a[id];
                        nxt[pre[id]]=nxt[id];
                        pre[nxt[id]]=pre[id];
                    }
                    else{
                        Toward=-1;
                    }
                }
            }
            else if(Toward==-1){
                if(id==1){
                    cout<<b<<' ';
                    break;
                }
                else{
                    long long Distant=Y-x[pre[id]];
                    R-=Distant;
                    Y=x[pre[id]];
                    id=pre[id];
                    if(r<0){
                        cout<<B<<' ';
                        break;
                    }
                    if(B>=a[id]){
                        B+=a[id];
                        nxt[pre[id]]=nxt[id];
                        pre[nxt[id]]=pre[id];
                    }
                    else{
                        Toward=1;
                    }
                }
            }
        }
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    long long c,t;cin>>c>>t;
    for(long long i=1;i<=t;i++){
        solve();
    }
    return 0;
}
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
*/
//I'm certainly sad now
//I'm thinking about whether to AFO after 2026 NOIP
//I think that T2&3 is of the highest quality among them
