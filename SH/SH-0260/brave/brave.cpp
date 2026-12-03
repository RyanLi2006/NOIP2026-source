#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAX=1e9+5;
void solve(){
    int n,q;cin>>n>>q;
    vector<int> a(n+1),x(n+2),b(q+1),y(q+1);
    vector<ll> r(q+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
    x[0]=-MAX;x[n+1]=MAX;
    vector<pair<int,int> > yy(q+1);
    vector<int> qj(q+1);
    for(int i=1;i<=q;i++) yy[i]=make_pair(y[i],i);
    sort(yy.begin()+1,yy.end());
    int j=0;
    for(int i=1;i<=q;i++){
        while(x[j]<yy[i].first) j++;
        j--; qj[yy[i].second]=j;
    }
    for(int i=1;i<=q;i++){
        int p,d=1;
        ll c=b[i],time=r[i],ct;
        vector<int> dgl(n+5,0);
        if(qj[i]>=n){
            if(i!=q) cout<<c<<" ";
            else cout<<c<<'\n';
            continue;
        }
        else{
            if(x[qj[i]+1]-y[i]>time){
                if(i!=q) cout<<c<<" ";
                else cout<<c<<'\n';
                continue;
            }
            else{
                p=qj[i]; ct=x[p]-y[i]; bool zt=true;
                while(time-ct>=0){
                    p+=d; 
                    if(p>n) break;
                    if(p<1) break;
                    ct+=max(x[p]-x[p-d],x[p-d]-x[p]);
                    if(ct>time) break;
                    if(!dgl[p]){
                        if(c>=a[p]){
                            c+=a[p];dgl[p]=true; zt=1;
                        }
                        else {
                            d=-d; if(zt==0) break;
                            else zt=0;
                        }
                    }
                }
                if(i!=q) cout<<c<<" ";
                else cout<<c<<'\n';
            }
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;cin>>c>>t;
    while(t--) solve();
    return 0;
}
