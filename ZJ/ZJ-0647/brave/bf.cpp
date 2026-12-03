#include<bits/stdc++.h>
using namespace std;
const int maxn=500005;
typedef long long LL;
LL N,Q,A[maxn],B[maxn];
LL Sum[maxn];
void solve(){
    cin>>N>>Q;
    for(int i=1;i<=N;i++) cin>>A[i],Sum[i]=Sum[i-1]+A[i];
    for(int i=1;i<=N;i++) cin>>B[i];
    B[0]=-1e18,B[N+1]=1e18;
    while(Q--){
        LL val,pos,t;
        cin>>val>>pos>>t;
        LL h=lower_bound(B+1,B+1+N,pos)-B;
        if(h>N||B[h]-pos>t) cout<<val<<' ';
        else{
            t-=B[h]-pos;
            LL L=h,R=h,cur=h;bool fl=1;
            if(val<A[h]) R=h-1,fl=0;
            while(t>0){
                if(fl){
                    if(B[cur+1]-B[cur]<=t){
                        t-=B[cur+1]-B[cur];
                        if(Sum[R]-Sum[L-1]+val>=A[cur+1]) R=max(R,cur+1),cur++;
                        else cur++,fl=0;
                    }
                    else break;
                }
                else{
                    if(B[cur]-B[cur-1]<=t){
                        t-=B[cur]-B[cur-1];
                        if(Sum[R]-Sum[L-1]+val>=A[cur-1]) L=min(L,cur-1),cur--;
                        else cur--,fl=1;
                    }
                    else break;
                }
            }
            cout<<Sum[R]-Sum[L-1]+val<<' ';
        }
    }
    cout<<'\n';
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    int c,T;cin>>c>>T;
    while(T--) solve();
    return 0;
}