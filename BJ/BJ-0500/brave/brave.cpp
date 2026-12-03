#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+10;
int n,q;
ll a[N],s[N],x[N],need[N];
namespace solveB19{
    void solve(int c){ 
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,r;cin>>b>>y>>r;
            int rpos=lower_bound(x+1,x+n+1,y)-x;int lpos=rpos-1,id=1;
            while(r){
                if(rpos<=n&&lpos>=1&&b<min(a[lpos],a[rpos]))break;
                if((c>=10&&c<=12)&&b>=30){
                    ll newy=y+r*id;
                    if(id==1)b+=s[upper_bound(x+1,x+n+1,newy)-x-1]-s[rpos-1];
                    else b+=s[lpos]-s[max((int)(lower_bound(x+1,x+n+1,newy)-x),1)-1];
                    break;
                }
                if(id==1){
                    if(rpos==n+1){
                        y+=r;
                        r=0;
                    }
                    else{
                        if(r>=x[rpos]-y){
                            r-=x[rpos]-y;y=x[rpos];
                            if(b>=a[rpos]){
                                b+=a[rpos];rpos++;
                            }
                            else id=-1;
                        }
                        else{
                            y+=r;
                            r=0;
                        }
                    }
                }
                else{
                    if(lpos==0){
                        y-=r;r=0;
                    }
                    else{
                        if(r>=y-x[lpos]){
                            r-=y-x[lpos];y=x[lpos];
                            if(b>=a[lpos]){
                                b+=a[lpos];lpos--;
                            }
                            else id=1;
                        }
                        else{
                            y-=r;r=0;
                        }
                    }
                }
                //cout<<b<<' '<<y<<' '<<r<<' '<<id<<endl;
            }cout<<b<<' ';
        }
        cout<<'\n';
    }
}
namespace solveC{
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
        for(int i=n;i;i--)need[i]=max(a[i]-s[i-1],0ll);
        for(int i=1;i<=n;i++)need[i]=max(need[i],need[i-1]);
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,r;cin>>b>>y>>r;
            int pos=upper_bound(need+1,need+n+1,b)-need-1;
            if(pos!=0){
                ll d=x[pos]-y;
                if(d>r)b+=s[upper_bound(x+1,x+n+1,y+r)-x-1];
                else b+=s[pos];
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    int c,t;cin>>c>>t;
    if(c<=12){
        while(t--)solveB19::solve(c);
        return 0;
    }
    if(c>=15&&c<=17){
        while(t--)solveC::solve();
        return 0;
    }
    return 0;
}