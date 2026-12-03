#include<bits/stdc++.h>
#define int long long
#define i0 iii000
using namespace std;
const int N=1e5+7;
int c,t,n,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        vector<int> a(n+1),x(n+1);
        vector<bool>v(n+1,0);
        for(int i=1;i<=n;i++)
            cin>>a[i]>>x[i];

        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int dir=1;
            int i0=lower_bound(x.begin()+1,x.end(),y)-x.begin();
            while(r>0){
                if(r-abs(y-x[i0])<0) break;
                r-=abs(y-x[i0]);
                y=x[i0];
                if(b-a[i0]>=0) {
                    b+=a[i0];
                    v[i0]=1;
                }
                else dir=-dir;
                while(v[i0]) i0+=dir;
                if((b-a[i0]<0&&b-a[i0-dir]<0)) break;
                if((dir==1&&y>=x[n])||(dir==-1&&y<=x[1])) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
