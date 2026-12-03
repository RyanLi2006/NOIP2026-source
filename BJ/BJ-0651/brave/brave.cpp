#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005],maxn;
long long sum[500005];
long long ft[500005];
void mian(){
    long long b,y,m;
    cin>>b>>y>>m;
    if(y>x[n]){
        cout<<b<<' ';
        return ;
    }
    if(y<x[1]){
        cout<<sum[min(  upper_bound(x+1,x+n+1,y+m)-1-x,upper_bound(ft+1,ft+n+1,b)-1-ft  )]+b<<' ';
        return ;
    }
    int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
    bool v=1;//1 right 0 left
    long long ind=b;
    int cnt=0;
    long long tim=m;
    long long now=y;
    while(cnt<2 && tim>=0 && l>0 && r<=n){
        // cout<<l<<' '<<r<<'\n';
        if(v==1){
            bool flag=0;
            while(r<=n){
                tim-=x[r]-now;
                now=x[r];
                if(tim<0){
                    break;
                }
                if(ind>=a[r]){
                    cnt=0;
                    ind+=a[r];
                    r++;
                }else{
                    cnt++;
                    v=0;
                    break;
                }
                if(ind>=maxn){
                    int p=upper_bound(x+1,x+n+1,now+tim)-1-x;
                    ind+=sum[p]-sum[r-1];flag=1;
                    break;
                }
            }
            if(flag)break;
        }
        else if(v==0){
            bool flag=0;
            while(l>0){
                tim-=now-x[l];
                now=x[l];
                if(tim<0){
                    break;
                }
                if(ind>=a[l]){
                    ind+=a[l];
                    cnt=0;
                    l--;
                }else{
                    cnt++;
                    v=1;
                    break;
                }
                // cout<<l<<' '<<r<<' '<<ind<<'\n';
                if(ind>=maxn){
                    int p=lower_bound(x+1,x+n+1,now-tim)-x;
                    ind+=sum[l]-sum[p-1];flag=1;
                    // cout<<l-1<<' '<<p<<'\n';
                    break;
                }
            }
            if(flag){
                break;
            }
        }
    }
    // cout<<cnt<<' '<<tim<<' '<<l<<' '<<r<<'\n';
    cout<<ind<<' ';

}
void solve1(){
    for(int i=1;i<=n;i++){
        cin>>a[i];
        maxn=max(maxn,a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    sum[n+1]=sum[n];
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    long long ind=0;
    for(int i=1;i<=n;i++){
        ft[i]=max(ft[i-1],a[i]-ind);
        ind+=a[i];
    }
    long long b,y,m;
    while(q--){
        mian();
    }

}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        solve1();
        cout<<'\n';
    }
    return 0;
}