#include<bits/stdc++.h>
#include<bits/extc++.h>
#define endl '\n'
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
const int MAXN=5e5;
int tid;
int n,q,a[MAXN+11],x[MAXN+11],premax[MAXN+11],sufmax[MAXN+11];
long long presum[MAXN+11],sufsum[MAXN+11];
void main_init(){
    cin>>tid;
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=0;i<=n+1;i++)
        presum[i]=premax[i]=sufsum[i]=sufmax[i]=0;
    for(int i=1;i<=n;i++)
        cin>>a[i],presum[i]=presum[i-1]+a[i],premax[i]=max(premax[i-1],a[i]);
    for(int i=n;i>=1;i--)
        sufsum[i]=sufsum[i+1]+a[i],sufmax[i]=max(sufmax[i+1],a[i]);
    for(int i=1;i<=n;i++)
        cin>>x[i];
    if(15<=tid&&tid<=17){
        vector<tuple<long long,int,long long,int>>Q(q);
        for(int i=0;i<q;i++)
            cin>>get<0>(Q[i])>>get<1>(Q[i])>>get<2>(Q[i]),get<3>(Q[i])=i;
        sort(Q.begin(),Q.end(),[&](const tuple<long long,int,long long,int>&lhs,const tuple<long long,int,long long,int>&rhs)->bool{return get<0>(lhs)<get<0>(rhs);});
        long long B=0;
        vector<long long>ans(q);
        int pos=0;
        for(int i=1;i<=n;i++){
            B=max(B,(long long)a[i]-presum[i-1]);
            while(pos<q&&get<0>(Q[pos])<B){
                int ll=1,rr=i-1,ed=-1;
                while(ll<=rr){
                    int mid=ll+rr>>1;
                    if(x[mid]-get<1>(Q[pos])<=get<2>(Q[pos]))
                        ll=mid+1,ed=mid;
                    else
                        rr=mid-1;
                }
                ans[get<3>(Q[pos])]=get<0>(Q[pos]);
                if(~ed)
                    ans[get<3>(Q[pos])]+=presum[ed];
                pos++;
            }
        }
        while(pos<n){
            int ll=1,rr=n,ed=-1;
            while(ll<=rr){
                int mid=ll+rr>>1;
                if(x[mid]-get<1>(Q[pos])<=get<2>(Q[pos]))
                    ll=mid+1,ed=mid;
                else
                    rr=mid-1;
            }
            ans[get<3>(Q[pos])]=get<0>(Q[pos]);
            if(~ed)
                ans[get<3>(Q[pos])]+=presum[ed];
            pos++;
        }
        for(int i=0;i<q;i++)
            cout<<ans[i]<<" ";
        cout<<endl;
        return;
    }
    while(q--){
        long long b,r;
        int y;
        cin>>b>>y>>r;
        int op=1,p=upper_bound(x+1,x+1+n,y)-x,L=p-1,R=p;
        bool flag=false;
        while(r>0){
            if((L<1&&op==-1)||(R>n&&op==1))
                break;
            if(op==1&&b>=sufmax[R]){
                int ll=R,rr=n,ed=-1;
                while(ll<=rr){
                    int mid=ll+rr>>1;
                    if(x[mid]-y<=r)
                        ll=mid+1,ed=mid;
                    else
                        rr=mid-1;
                }
                if(~ed)
                    b+=sufsum[R]-sufsum[ed+1];
                break;
            }
            if(op==-1&&b>=premax[L]){
                int ll=1,rr=L,ed=-1;
                while(ll<=rr){
                    int mid=ll+rr>>1;
                    if(y-x[mid]<=r)
                        rr=mid-1,ed=mid;
                    else
                        ll=mid+1;
                }
                if(~ed)
                    b+=presum[L]-presum[ed-1];
                break;
            }
            if(op==1){
                if(r<x[R]-y)
                    break;
                r-=x[R]-y,y=x[R];
                if(a[R]<=b)
                    b+=a[R++],flag=false;
                else{
                    if(flag)
                        break;
                    op=-1,flag=true;
                }
            }else if(op==-1){
                if(r<y-x[L])
                    break;
                r-=y-x[L],y=x[L];
                if(a[L]<=b)
                    b+=a[L--],flag=false;
                else{
                    if(flag)
                        break;
                    op=1,flag=true;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    main_init();
    int T=1;
    cin>>T;
    while(T--)
        solve();
    return 0;
}