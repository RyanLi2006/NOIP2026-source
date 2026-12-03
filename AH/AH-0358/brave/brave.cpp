#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r0;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r0;
            ll drc=1,pre;
            if(x[n]<y){
                cout<<b<<' ';
                continue;
            }
            ll p=upper_bound(x+1,x+n+1,y)-x;
            ll r=x[p]-y;
            if(r>r0) {
                cout<<b<<" ";
                continue;
            }
            bool flag;
            if(b>=a[p]){
                b+=a[p];
                pre=p;
                flag=true;
            }else{
                drc=0;
                if(p>1) pre=p-1;
                else {
                    cout<<b<<' ';
                    continue;
                }
                flag=false;
            }
            while(true){
                if(drc==1){
                    if(r+x[p+1]-x[p]>r0||p==n) break;
                    r+=x[p+1]-x[p];
                    p++;
                }else{
                    if(r+x[p]-x[p-1]>r0||p==1) break;
                    r+=x[p]-x[p-1];
                    p--;
                }
                if(b>=a[p]){
                    b+=a[p];
                    flag=true;
                }else{
                    if(flag==false) break;
                    if(drc==1) drc=0;
                    else drc=1;
                    r+=abs(x[p]-x[pre]);
                    if(r>=r0) break;
                    if(drc==1){
                        ll tmp=p;
                        p=pre;
                        pre=tmp+1;
                    }else{
                        ll tmp=p;
                        p=pre;
                        pre=tmp-1;
                    }
                    flag=false;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
