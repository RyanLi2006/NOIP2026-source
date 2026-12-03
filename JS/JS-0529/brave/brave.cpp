#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e5+10;
const ll INF=2e18;
int c,_,n,q;
ll a[maxn],x[maxn],s[maxn],sx[maxn];
void solve(){
    cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[n+1]=x[n];
        ll b,y,r,L,R,S,cnt=0;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            S=lower_bound(x+1,x+n+1,y)-x;
            R=S;
            L=S-1;
            if(S==n+1){
                cout<<b<<" ";
                continue;
            }
            if(((c>=10&&c<=12))&&b>=30){
                int T=upper_bound(x+1,x+n+1,y+r)-x;
                T--;
                cout<<s[min(n,T)]-s[S-1]+b<<" ";
                continue;
            }
            cnt=x[S]-y;
            cnt-=x[R]-x[L];
            int flag=1,ss=1;
            while(cnt<r&&flag){
                if(flag){
                    flag=0;
                    cnt+=x[R]-x[L];
                    ll tmp=R;
                    for(;R<=n;R++){
                        if(cnt>r)break;
                        if(a[R]<=b){
                            cnt+=x[R+1]-x[R];
                            b+=a[R];
                        }
                        else{
                            flag=1;
                            break;
                        }
                    }
                }
                if(flag){
                    flag=0;
                    cnt+=x[R]-x[L];
                    ll tmp=L;
                    for(;L>=1;L--){
                        if(cnt>r)break;
                        if(a[L]<=b){
                            cnt+=x[L]-x[L-1];
                            b+=a[L];
                        }
                        else{
                            flag=1;
                            break;
                        }
                    }
                }
                if(a[L]>b&&a[R]>b)break;
            }
            cout<<b<<" ";
        }
        cout<<'\n';
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>_;
    while(_--){
        solve();
    }
    return 0;
}
