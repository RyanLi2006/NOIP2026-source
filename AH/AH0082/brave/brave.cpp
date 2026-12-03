#include<bits/stdc++.h>
#define rep(c,a,b) for(int c=a;c<=b;c++)
#define rrep(c,a,b) for(int c=a;c>=b;c--)
#define nrep(c,a) for(auto c:a)
#define prep(c,a,b,d) for(int c=a;c<=b;c+=d)
#define ll long long
#define cin(a) cin>>a
#define ls(p) p<<1
#define rs(p) p<<1|1
using namespace std;
const int N=6e5+5;
int c,t;
int n,q;
ll a[N],b,y,x[N],r,sum[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin(c);cin(t);
    //c=10;
    while(t--){
        cin(n),cin(q);
        ll s=0;
        rep(i,1,n){
            cin(a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        rep(i,1,n)
            cin(x[i]);
        rep(i,1,q){
            cin(b),cin(y),cin(r);
            //cout<<b<<' '<<y<<' '<<r<<' ';
            int op=1;//left right dirction
            ll ri=upper_bound(x+1,x+1+n,y)-x;
            ll le=ri-1,now=y;
            bool flag=false;
            while(true){
                if(op==1){
                    while(ri<=n&&b>=a[ri]&&r>=x[ri]-now){
                        b+=a[ri];
                        r-=x[ri]-now;
                        now=x[ri];
                        ri++;
                        if(b>=30&&c>=10&&c<=12){
                            break;
                        }
                    }
                    if(ri==n+1||r<x[ri]-now)
                        break;
                    if(b<a[ri]){
                            r-=x[ri]-now;
                            now=x[ri];
                        op=-1;
                    }
                }
                if(op==-1){
                    while(le>=1&&b>=a[le]&&r>=now-x[le]){
                        b+=a[le];
                        r-=now-x[le];
                        now=x[le];
                        le--;
                        if(b>=30&&c>=10&&c<=12){
                            break;
                        }
                    }
                    if(le==0||r<now-x[le])
                        break;
                    if(b<a[le]){
                            r-=now-x[le];
                        now=x[le];
                        op=1;
                    }
                }
                if(b<a[le]&&b<a[ri])
                    break;
                if(b>=30&&c>=10&&c<=12){
                    if(op==1){
                        int id1=upper_bound(x+1,x+1+n,now+r)-x-1;
                        b+=sum[id1]-sum[ri-1];
                    }
                    else{
                        int id1=lower_bound(x+1,x+1+n,now-r)-x;
                        b+=sum[le]-sum[id1-1];
                    }
                    break;
                }

            }

            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}
