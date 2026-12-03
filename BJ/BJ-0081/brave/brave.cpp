#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N = 5e5+5;
int C,T,n,q;
ll s[N],x[N],a[N];
void solve1(){
    ll b,t; int y;
    int l,r,d;
    while(q--){
        cin>>b>>y>>t;
        if(y > x[n]){
            if(q)cout<<b<<" ";
            else cout<<b;
            continue;
        }
        r = upper_bound(x+1,x+1+n,y)-x-1;
        l = lower_bound(x+1,x+1+n,y)-x;
        d = 1;
        while(t >= 0){
            if(b < a[r+1] && b < a[l-1])break;
            if(d==1){
                t -= x[r+1]-y; y = x[r+1];
                if(r < n && t>=0){
                    if(a[r+1] <= b)++r,b+=a[r];
                    else d = -1,t -= y-x[l],y = x[l];
                }else break;
            }else{
                t -= y-x[l-1]; y = x[l-1];
                if(l > 1 && t>=0){
                    if(a[l-1]<=b)--l,b+=a[l];
                    else d = 1,t -= x[r]-y,y=x[r];
                }else break;
            }
           // if(tt==72)cout<<"&&"<<y<<" "<<b<<" "<<t<<" "<<l<<" "<<r<<endl;
        }
        if(q)cout<<b<<" ";
        else cout<<b;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); 
    cin.tie(0); cout.tie(0);
    cin>>C>>T;
    for(int j=1;j<=T;++j){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i],s[i] = s[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        solve1();
        cout<<"\n";
    }
    return 0;
}