#include<bits/stdc++.h>
using namespace std;
const int maxn=500005;
typedef long long LL;
LL N,Q,A[maxn],B[maxn];
LL Sum[maxn];
void solve(){
    cin>>N>>Q;
    for(int i=1;i<=N;i++) cin>>A[i],Sum[i]=Sum[i-1]+A[i];
    A[0]=A[N+1]=1e18;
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
                    LL c=Sum[R]-Sum[L-1]+val;LL nxt=0;
                    for(int i=cur+1;i<=N+1;i++) if(A[i]>c) {nxt=i;break;}
                    if(B[nxt]-B[cur]<=t){
                        t-=B[nxt]-B[cur];
                        if(Sum[max(R,nxt-1)]-Sum[L-1]+val<A[cur]){
                            R=max(R,nxt-1);
                            fl=0;cur=nxt;
                        }
                        else{
                            R=max(R,nxt);
                            cur=nxt;
                        }
                    }
                    else{
                        R=max(R,(LL)(upper_bound(B+1,B+1+N,B[cur]+t)-B-1));
                        break;
                    }
                }
                else{
                    LL c=Sum[R]-Sum[L-1]+val;LL pre=0;
                    for(int i=cur-1;i>=0;i--) if(A[i]>c) {pre=i;break;}
                    if(B[cur]-B[pre]<=t){
                        t-=B[cur]-B[pre];
                        if(Sum[R]-Sum[min(L-1,pre)]+val<A[cur]){
                            L=min(L,pre+1);
                            fl=1;cur=pre;
                        }
                        else{
                            L=min(L,pre);
                            cur=pre;
                        }
                        // L=max(L,pre+1);
                        // fl=1;cur=pre;
                    }
                    else{
                        L=min(L,(LL)(lower_bound(B+1,B+1+N,B[cur]-t)-B));
                        break;
                    }
                    // if(B[cur]-B[cur-1]<=t){
                    //     t-=B[cur]-B[cur-1];
                    //     if(Sum[R]-Sum[L-1]+val>=A[cur-1]) L=min(L,cur-1),cur--;
                    //     else cur--,fl=1;
                    // }
                    // else break;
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