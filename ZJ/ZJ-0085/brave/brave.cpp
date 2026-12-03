#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+9;
int c,t,n,q;ll x[N],a[N],s[N],mx[N];
int main(){
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);int ti=clock();
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],mx[i]=max(mx[i-1],a[i]-s[i-1]);
        for(int i=1;i<=n;i++)cin>>x[i];
        for(ll b,y,r;q--;){
            cin>>b>>y>>r;
            if(c>=15&&c<=17){
                int mr=upper_bound(x+1,x+n+1,y+r)-x-1;
                int tt=upper_bound(mx+1,mx+n+1,b)-mx-1;
                //cerr<<mr<<' '<<tt<<' '<<b+s[min(mr,tt)]<<' '<<q<<'\n';if(clock()-ti>60)return 0;
                cout<<b+s[min(mr,tt)]<<' ';
            }else{
                int yr=lower_bound(x+1,x+n+1,y)-x,yl=yr-1;
                //cerr<<yr<<'\n';
                for(int L=yr,R=yl,nw=y;r>=0;){
                    ll tmp=b;
                    while(R<n){
                        r-=x[R+1]-nw;
                        if(a[R+1]<=b&&r>=0)b+=a[R+1],nw=x[R+1],++R;
                        else{nw=x[R+1];break;}
                    }if(R==n)break;//cerr<<"YEEE\n";
                    r-=nw-x[yr],nw=x[yr];
                    if(r<0)break;
                    //cerr<<r<<'\n';
                    while(L>1){
                        r-=nw-x[L-1];
                        if(a[L-1]<=b&&r>=0)b+=a[L-1],nw=x[L-1],--L;
                        else{nw=x[L-1];break;}
                    }if(L==1)break;
                    r-=x[yr]-x[L-1],nw=x[yr];
                    if(r<0)break;
                    if(tmp==b)break;

                    //cerr<<r<<'\n';
                }cout<<b;if(q)cout<<' ';
            }
        }cout<<'\n';
    }//cerr<<clock()-ti;
    return 0;
}/*
0 1
6 1
1 8 8 1 2 1
-6 -4 -2 0 2 4
1 1 9
*/