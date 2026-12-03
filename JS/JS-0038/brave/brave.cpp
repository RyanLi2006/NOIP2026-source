#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    int x,d,t;
    //if >=x,add d and return, cost time t
    //if x is the max in lp/rp,add d and go forward,cost time t
    bool operator < (const node & B) const {
        return t<B.t;
    }
};
vector<node>lp[500005],rp[500005];
int a[500005],ps[500005],n,q,sum[500005],st[500005];
void kk(){
    if(q)cout<<" ";
}
void solve(){
    cin>>n>>q;//Q=q;

    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
        lp[i].clear();
        rp[i].clear();
    }
    for(int i=1;i<=n;i++)cin>>ps[i];
    lp[1].push_back({a[1],a[1],0});
    for(int i=2;i<=n;i++){
        lp[i].push_back({a[i],a[i],0});
        int np=0,nt=0;
        for(int j=0;j<lp[i-1].size();j++){
            int x=lp[i-1][j].x,d=lp[i-1][j].d,t=lp[i-1][j].t;
            if(x<=a[i]*2){
                np=d;//,nt=t+ps[i]-ps[i-1];
                continue;
            }
            lp[i].push_back({x-a[i],d+a[i],t+ps[i]-ps[i-1]});
        }
        lp[i][0].d+=np;
        lp[i][0].t=nt;
    }
    // cout<<"***"<<endl;

    rp[n].push_back({a[n],a[n],0});
    for(int i=n-1;i>=1;i--){
        rp[i].push_back({a[i],a[i],0});
        int np=0,nt=0;
        for(int j=0;j<rp[i+1].size();j++){
            int x=rp[i+1][j].x,d=rp[i+1][j].d,t=rp[i+1][j].t;
            if(x<=a[i]*2){
                np=d;//,nt=t+ps[i+1]-ps[i];
                continue;
            }
            rp[i].push_back({x-a[i],d+a[i],t+ps[i+1]-ps[i]});
        }
        rp[i][0].d+=np;
        rp[i][0].t=nt;
    }
    // for(int i=1;i<=n;i++){
    //     cout<<"## "<<i<<":"<<endl;
    //     for(int j=0;j<lp[i].size();j++)cout<<lp[i][j].x<<" "<<lp[i][j].d<<endl;
    //     cout<<"---"<<endl;
    //     for(int j=0;j<rp[i].size();j++)cout<<rp[i][j].x<<" "<<rp[i][j].d<<endl;
    //     cout<<"------"<<endl;
    // }
    while(q--){
        int x,v,t;
        cin>>v>>x>>t;
        if(x>ps[n]){
            cout<<v;kk();//<<" ";
            continue;
        }
        int p=lower_bound(ps+1,ps+n+1,x)-ps;

        t-=(ps[p]-x);
        if(t<0){
            cout<<v,kk();
            continue;
        }
        //left:p-1, right:p
        if(p==1){
            int r=0;
            while(r<rp[1].size()&&v>=rp[1][r].x&&t>=rp[1][r].t)r++;

            if(r==0)cout<<v,kk();//<<' ';
            else if(r>=rp[1].size()||t<rp[1][r].t){
                int p=upper_bound(ps+1,ps+n+1,t+ps[1])-ps;
                // cout<<"*"<<p<<endl;
                cout<<v+sum[p-1],kk();//<<' ';
            }
            else cout<<v+rp[1][r-1].d,kk();//<<' ';
            continue;
        }
        int l=0,r=0,ld=0,rd=0,q=p-1,dis=ps[p]-ps[q];
        while(1){
            bool fl1=1,fl2=1;
            while(r<rp[p].size()&&v+ld>=rp[p][r].x&&t>=rp[p][r].t)r++,fl1=0;
            if(r>=rp[p].size()){//can go forward
                int pos=upper_bound(ps+1,ps+n+1,t+ps[p])-ps;
                rd=max(rd,sum[pos-1]-sum[p-1]);
                // rd=rp[p].back().d;
                break;
            }
            if(t<rp[p][r].t){
                int pos=upper_bound(ps+1,ps+n+1,t+ps[p])-ps;
                rd=max(rd,sum[pos-1]-sum[p-1]);
            }
            else if(r!=0)rd=rp[p][r-1].d;
            t-=rp[p][r].t*2+dis;
            if(t<0)break;

            while(l<lp[q].size()&&v+rd>=lp[q][l].x&&t>=lp[q][l].t)l++,fl2=0;
            if(l>=lp[q].size()){//can go forward

                int pos=lower_bound(ps+1,ps+n+1,ps[q]-t)-ps;
                ld=max(ld,sum[q]-sum[pos-1]);
                // ld=lp[q].back().d;
                break;
            }
            if(t<lp[q][l].t){
                int pos=lower_bound(ps+1,ps+n+1,ps[q]-t)-ps;
                ld=max(ld,sum[q]-sum[pos-1]);
            }
            else if(l!=0)ld=lp[q][l-1].d;
            t-=lp[q][l].t*2+dis;
            if(t<0)break;
            if(fl1&&fl2)break;
        }
        cout<<v+ld+rd,kk();
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;cin>>T;cin>>T;
    while(T--)solve();
    return 0;
}