#define FOR(a,b,c) for(ll a=(b);a<=(c);a++)
#define ROF(a,b,c) for(ll a=(b);a>=(c);a--)
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=555555;
ll c,T,n,q,a[MAXN],x[MAXN],b[MAXN],r[MAXN],y[MAXN];
ll sum[MAXN],st1[MAXN][22],st2[MAXN][22];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        FOR(i,1,n) cin>>a[i];
        FOR(i,1,n) cin>>x[i];
        FOR(i,1,n){
            sum[i]=sum[i-1]+a[i];
            st1[i][0]=st2[i][0]=a[i];
        }
        FOR(i,1,n)FOR(j,0,20){
            if(i-(1<<j)>=0)st1[i][j+1]=max(st1[i][j],st1[i-(1<<j)][j]-sum[i]+sum[i-(1<<j)]);
            else st1[i][j+1]=st1[i][j];
        }
        ROF(i,n,1)FOR(j,0,20){
            if(i+(1<<j)<=n)st2[i][j+1]=max(st2[i][j],st2[i+(1<<j)][j]+sum[i-1]-sum[i+(1<<j)-1]);
            else st2[i][j+1]=st2[i][j];
        }
        FOR(j,1,q){
            cin>>b[j]>>y[j]>>r[j];
            ll rp,lp;
            if(y[j]>x[n]) rp=n+1,lp=n;
            else if(y[j]<x[1]) rp=1,lp=0;
            else rp=upper_bound(x+1,x+n+1,y[j])-x,lp=rp-1;
            r[j]-=x[rp]-y[j];
            bool state=1,out=0,mvl=1,mvr=1;
            while(1){
                //if(r[j]>100)break;
                //cout<<'*'<<rp<<' '<<lp<<' '<<b[j]<<' '<<r[j]<<endl;
                //FOR(i,rp,rp+30) cout<<x[i]<<' ';
                //cout<<endl;
                if(state){
                    mvl=0;
                    ROF(k,20,0){
                        if(r[j]>=x[min(rp+(1<<k)-1,n)]-x[rp]&&b[j]>=st2[rp][k]){
                            //cout<<'R'<<k<<endl;
                            r[j]-=x[min(rp+(1<<k),n)]-x[rp];
                            b[j]+=sum[min(rp+(1<<k)-1,n)]-sum[rp-1];
                            rp=min(rp+(1<<k),n+1);
                            mvl=1;
                            if(rp>n||r[j]<0) break;
                        }
                    }
                    state=0;
                    r[j]-=x[rp]-x[lp];
                }else{
                    mvr=0;
                    ROF(k,20,0){
                        //cout<<'L'<<k<<endl;
                        if(r[j]>=x[lp]-x[max(lp-(1<<k)+1,1ll)]&&b[j]>=st1[lp][k]){
                            r[j]-=x[lp]-x[max(lp-(1<<k),1ll)];
                            b[j]+=sum[lp]-sum[max(lp-(1<<k),0ll)];
                            lp=max(lp-(1<<k),0ll);
                            mvr=1;
                            if(lp<1||r[j]<0) break;
                        }
                    }
                    state=1;
                    r[j]-=x[rp]-x[lp];
                }
                if(r[j]<0||lp<1||rp>n||((!mvl)&&(!mvr))){
                    //cout<<"ques"<<j<<':'<<b[j]<<' ';
                    cout<<b[j]<<' ';
                    break;
                }
            }
        }
        cout<<'\n';
    }
    return 0;
}
