#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,LG=20;
int n,q;
int C,T;
ll a[N],x[N],sum[N],ckr[N],ckl[N];
int lg[N];
ll sl[N][LG],sr[N][LG];
ll qryl(int l,int r){
    int ln=lg[r-l+1];
    return max(sl[l][ln],sl[r-(1<<ln)+1][ln]);
}

ll qryr(int l,int r){
    int ln=lg[r-l+1];
    return max(sr[l][ln],sr[r-(1<<ln)+1][ln]);
}
ll b,y,t;
int findl(int st,ll ATK){//to left
    int l=1,r=st,mid,ans=1;
    while(l<=r){
        mid=l+r>>1;
        if(qryl(mid,st)<=ATK+sum[st]){
            r=mid-1;
        }else{
            l=mid+1;
            ans=mid;
        }
    }
    return ans;
}
int findr(int st,ll ATK){//to right
    int l=st,r=n,mid,ans=n;
    while(l<=r){
        mid=l+r>>1;
        if(qryr(st,mid)<=ATK-sum[st-1]){
            l=mid+1;
        }else{
            r=mid-1;
            ans=mid;
        }
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        n+=2;
        sum[1]=0;
        a[1]=a[n]=1e18;
        for(int i=2;i<n;i++){
            cin>>a[i];
        }
        lg[0]=-1;
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            ckr[i]=a[i]-sum[i-1];//A-S_l-1>=a_r-s_r-1
            ckl[i]=sum[i]+a[i];//a_l+S_l<=A+S_r(ckl_l=a_l+S_l)
            lg[i]=lg[i>>1]+1;
            sl[i][0]=ckl[i];
            sr[i][0]=ckr[i];
        }
        for(int i=1;i<=lg[n];i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                sl[j][i]=max(sl[j][i-1],sl[j+(1<<(i-1))][i-1]);
                sr[j][i]=max(sr[j][i-1],sr[j+(1<<(i-1))][i-1]);
            }
        }
        for(int i=2;i<n;i++)cin>>x[i];
        x[n]=1e18;
        x[1]=-1e18;
        while(q--){
            cin>>b>>y>>t;
            int l,r;//最远打不赢
            r=lower_bound(x+1,x+n+1,y)-x;
            l=r-1;
            bool lp=0;
            while(t>0){
                lp=1;
                int r_=findr(r,b);
                if(r_!=r)lp=0;
                if(x[r_]>=y+t){
                    int r__=upper_bound(x+1,x+n+1,y+t)-x;
                    r__=min(r__,r_);
                    if(r__<r)break;
                    b+=sum[r__-1]-sum[r-1];
                    t=0;
                    break;
                }else{
                    b+=sum[r_-1]-sum[r-1];
                    r=r_;
                    t-=x[r]-y;
                    y=x[r];
                }
                int l_=findl(l,b);
                if(l_!=l)lp=0;
                if(x[l_]+t<=y){
                    int l__=lower_bound(x+1,x+n+1,y-t)-x-1;
                    l__=max(l__,l_);
                    if(l__>l)break;
                    b+=sum[l]-sum[l__];
                    t=0;
                    break;
                }else{
                    b+=sum[l]-sum[l_];
                    l=l_;
                    t-=y-x[l_];
                    y=x[l_];
                }
                if(lp)break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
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

6 6
25 7 6 18 11 30
5997 6004 6015 6029 6041 6059
17 5983 840
28 6011 652
28 5979 18
14 6065 392
8 6071 710
27 6070 460

0 1
6 6
105351976 7557319 680074124 834525542 747710729 903516589
-108 -090 -075 -070 -058 -052
940570788 -049 599
147539664 -118 176
248049373 -084 797
418923343 -047 921
815654401 -122 358
510477824 -085 463

940570788 260448959 360958668 418923343 4094390680 623387119
*/
