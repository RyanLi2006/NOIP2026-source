#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int inf=2e9+7;
const int N=6e5+5;

int kase,T,n,q,x[N],y;
ll b,t,a[N];
/*
special property C is easy
use a prefix sum
maintain the prefix maxinum of (a_k-\sum_1^{k-1}a_i)
then binary search is ok

i found that if you get all the queries offline
and sort by the range they're in
then process each range separately
you 'll get n * special property D
so we need the sol to sp D now
emmm

the extra atk must be in a range
*/

namespace subtask{
    ll mx[N];
    void workc(){
        cin>>b>>y>>t;
        int lp=1,rp=n,pos=0;
        while(lp<=rp){
            int mid=(lp+rp)>>1;
            if(mx[mid]<=b) pos=mid,lp=mid+1;
            else rp=mid-1;
        }
        if(!pos) return cout<<b<<' ',void();
        lp=1,rp=pos;
        int pt=0;
        while(lp<=rp){
            int mid=(lp+rp)>>1;
            if(x[mid]-y<=t) pt=mid,lp=mid+1;
            else rp=mid-1;
        }
        cout<<b+a[pt]<<' ';
    }

    void solvec(){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) a[i]+=a[i-1];
        for(int i=1;i<=n;i++)
            mx[i]=max(mx[i-1],a[i]-2*a[i-1]);
        while(q--) workc();
        cout<<'\n';
    }
}

void work(){
    cin>>b>>y>>t;
    int lp=1,rp=n+1,pos=0;
    while(lp<=rp){
        int mid=(lp+rp)>>1;
        if(x[mid]>=y) pos=mid,rp=mid-1;
        else lp=mid+1;
    }
    lp=pos-1,rp=pos,pos=y;
    if(lp==n) goto qwq;
    while(true){
        while(b>=a[rp]&&rp<=n){
            if(t<x[rp]-pos) goto qwq;
            t-=x[rp]-pos,b+=a[rp],pos=x[rp++];
        }
        if(t<x[rp]-pos||rp>n) goto qwq;
        t-=x[rp]-pos,pos=x[rp];
        while(b>=a[lp]&&lp>0){
            if(t<pos-x[lp]) goto qwq;
            t-=pos-x[lp],b+=a[lp],pos=x[lp--];
        }
        if(lp<=0||b<a[rp]||t<pos-x[lp]) goto qwq;
        t-=pos-x[lp],pos=x[lp];
    }
    qwq:cout<<b<<' ';
}//the brute force of O(qn)

void solve(){
    if(kase>=15&&kase<=17) return subtask::solvec();
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    x[n+1]=inf;
    while(q--) work();
    cout<<'\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>kase>>T;
    while(T--) solve();
    return 0;
}
/*
expect:
(9+3)*4=48pts
code by A.Y.C.
QAQ

*/