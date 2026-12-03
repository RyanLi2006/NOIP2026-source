#include<bits/stdc++.h>
using namespace std;
#define zero(a) memset(a,0,sizeof a)
#define int long long
#define Out(a,n) for(int i=0;i<n;i++) cout<<a[i]<<" ";cout<<endl
#define all(a) a.begin(),a.end()
int C,T;
int n,q;
int a[502222],x[502222],aa[502222];
int jump[502222][2];
int sum[502222],nee[502222];
int b,y,r;
void solve(){

    while(q--){
        cin>>b>>y>>r;
        for(int i=0;i<n;i++){
            jump[i][0]=i-1;
            jump[i][1]=i+1;
        }
        int id=upper_bound(x,x+n,y)-x;
        if(id>n){
            cout<<b<<endl;
            continue;
        }
        int k=1;
        int last=y;
        int turn=0,cnt=0;
        for(;id>=0&&id<n;id=jump[id][k]){
            r-=abs(x[id]-last);
            //cout<<id<<" "<<r<<endl;
            if(r<0) break;
            last=x[id];
            if(b>=a[id]){
                b+=a[id];
                cnt++;
                if(jump[id][0]!=-1) jump[jump[id][0]][1]=jump[id][1];
                if(jump[id][1]!=n) jump[jump[id][1]][0]=jump[id][0];
            }
            else{
                k^=1;
                if(turn && cnt==0) break;
                else{
                    turn++;cnt=0;
                }
            }
        }
        printf("%ld ",b);
        //if(q!=0) printf(" ");
    }
}
void solve_C(){
    zero(sum);zero(nee);
    sum[0]=a[0];
    for(int i=1;i<n;i++) sum[i]=sum[i-1]+a[i];
    nee[0]=a[0];
    for(int i=1;i<n;i++){
        nee[i]=max(nee[i-1],a[i]-sum[i-1]);
    }
    while(q--){
        cin>>b>>y>>r;
        int id=min(upper_bound(nee,nee+n,b)-nee,upper_bound(x,x+n,y+r)-x);
        if(id==0) printf("%ld ",b);
        else printf("%ld ",b+sum[id-1]);
        //if(q!=0) printf(" ");
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];
        if(C<=14 || C>17) solve();
        else if(C<=17) solve_C();
        printf("\n");
    }
    return 0;
}
/*
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
