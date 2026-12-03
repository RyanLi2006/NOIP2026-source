#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int a[N],x[N];
ll st[21][N];
ll st2[21][N];
ll sum[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],st[0][i]=st2[0][i]=a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int j=1;(1<<j)<=n;++j)
            for(int i=1;i+(1<<j)-1<=n;++i)
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]-sum[i+(1<<j-1)-1]+sum[i-1]);
        for(int j=1;(1<<j)<=n;++j)
            for(int i=n;i-(1<<j)+1>0;--i)
                st2[j][i]=max(st2[j-1][i],st2[j-1][i-(1<<j-1)]-sum[i]+sum[i-(1<<j-1)]);
        //for(int j=0;j<=5;++j)cout<<st[j][3]<<" ";
        //cout<<"pppp\n";
        x[n+1]=1e9;
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            bool dir=1;
            int pos=lower_bound(x+1,x+n+1,y)-x;
            if(pos==n+1)r=-1;
            r-=x[pos]-y;
            y=pos;
            int lf=y-1,rf=y;
           // cout<<y<<"??"<<r<<" "<<b<<"\n";
            while(r>=0){
                if(dir){
                    for(int j=19;j>=0;j--){
                        int tp=y+(1<<j)-1;
                        if(tp<=n&&b>=st[j][y]&&x[tp]-x[y]<=r){
                            //cout<<j<<"!!!"<<y<<" "<<st[j][y]<<"\n";
                            r-=x[tp]-x[y];
                            b+=sum[tp]-sum[y-1];
                            r-=x[tp+1]-x[tp];
                            if(tp==n||r<0){
                                r=-1;
                                break;
                            }
                            y=tp+1;
                        }
                    }
                    rf=y,dir=0;
                    r-=x[rf]-x[lf];
                    y=lf;
                }
                else{
                    for(int j=19;j>=0;j--){
                        int tp=y-(1<<j)+1;
                        if(tp>0&&b>=st2[j][y]&&x[y]-x[tp]<=r){
                            r-=x[y]-x[tp];
                            b+=sum[y]-sum[tp-1];
                            r-=x[tp]-x[tp-1];
                            if(tp==1||r<0){
                                r=-1;
                                break;
                            }
                            y=tp-1;
                        }
                    }
                    if(lf==y)break;
                    lf=y,dir=1;
                    r-=x[rf]-x[lf];
                    y=rf;
                }
               // if(t==0)cout<<":::"<<lf<<" "<<rf<<" "<<y<<" "<<b<<" "<<r<<"\n";
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
//2:10
