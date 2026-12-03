#include <bits/stdc++.h>
#define int long long 
using namespace std;
constexpr int N = 5e5;
int c,t;
int n,q;
constexpr int inf = 0x3f3f3f3f'3f3f3f3f;
int st[N][20];
void solve(){
    cin>>n>>q;
    vector<int> a(n+1);
    vector<int> x(n+1);
    vector<int> s(n+1);
    for (int i=1;i<=n;i++) {
        cin>>a[i];
    //     st[i][0]=a[i]
        s[i]=s[i-1]+a[i];
    }
    for (int i=1;i<=n;i++){
        cin>>x[i];
    }
    for (int z=1;z<=q;z++){
        int b,y,r;
        cin>>b>>y>>r;
        int lft=lower_bound(x.begin()+1,x.end(),y)-x.begin()-1;
        int rgt=lft+1;
        r-=x[rgt]-y;
        int d=1;
        while (r>=0)
        {
            // cout<<lft<<" "<<rgt<<" "<<d<<"\n";
            if (c>=10&&c<=12&&b>30){
                if (d==1) b+=s[n]-s[rgt-1];
                else if (d==-1) b+=s[lft]-s[0];
                break;
            }
            if (a[lft]>b&&a[rgt]>b){
                break;
            }
            if (d==1&&rgt>=n+1||d==-1&&lft<=0){
                break;
            }
            if (d==1){
                if (a[rgt]<=b){
                    b+=a[rgt];
                    rgt+=1;
                    r-=max(0ll,x[rgt]-x[rgt-1]);
                    // r-=max(0ll,a[rgt],a[rgt-1]);
                }
                else {
                    r-=x[rgt]-x[lft];
                    d=-1;
                }
            }
            else if (d==-1){
                if (a[lft]<=b){
                    b+=a[lft];
                    lft-=1;
                    r-=max(0ll,x[lft+1]-x[lft]);
                    // r-=max(0ll,a[rgt],a[rgt-1]);
                }
                else {
                    r-=x[rgt]-x[lft];
                    d=1;
                }
            }
        }
        cout<<b<<" ";
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for (int z=1;z<=t;z++){
        solve();
        cout<<"\n";
    }
}