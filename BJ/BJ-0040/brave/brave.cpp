#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+10;
const ll inf=2e18;
int c,t;
int n,q;
ll a[MAXN],x[MAXN],s[MAXN];
ll sl[MAXN][20],sr[MAXN][20];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int o=1;o<=t;o++){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++){
            sr[i][0]=a[i]-s[i-1];
            sl[i][0]=a[i]+s[i];
        }
        for(int j=1;j<=19;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                sl[i][j]=max(sl[i][j-1],sl[i+(1<<(j-1))][j-1]);
                sr[i][j]=max(sr[i][j-1],sr[i+(1<<(j-1))][j-1]);
            }
        }
        while(q--){
            ll att,y,t;
            cin>>att>>y>>t;
            int beg=lower_bound(x+1,x+n+1,y)-x;
            if(beg==n+1){
                cout<<att<<' ';
                continue;
            }
            int l=beg,r=beg-1;
            ll now=x[beg];t-=now-y;
            //cout<<"find:"<<l<<' '<<r<<' '<<t<<' '<<now<<'\n';
            while(1){
                int lstl=l,lstr=r;
                for(int j=19;j>=0;j--){
                    if(r+(1<<j)<=n&&sr[r+1][j]<=att-s[l-1]&&x[r+(1<<j)]-now<=t){
                        t-=x[r+(1<<j)]-now;
                        r+=(1<<j);
                        now=x[r];
                    }
                }
                if(r==n) break;
                t-=x[r+1]-now;
                now=x[r+1];
                //cout<<"find:"<<l<<' '<<r<<' '<<t<<' '<<now<<'\n';
                if(t<=0) break;
                for(int j=19;j>=0;j--){
                    if(l-(1<<j)>=1&&sl[l-(1<<j)][j]<=att+s[r]&&now-x[l-(1<<j)]<=t){
                        t-=now-x[l-(1<<j)];
                        l-=(1<<j);
                        now=x[l];
                    }
                }
                //cout<<"find:"<<l<<' '<<r<<' '<<t<<' '<<now<<'\n';
                if(l==1) break;
                t-=now-x[l-1];
                now=x[l-1];
                if(t<=0) break;
                if(lstl==l&&lstr==r){
                    break;
                }
            }
            cout<<s[r]-s[l-1]+att<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
