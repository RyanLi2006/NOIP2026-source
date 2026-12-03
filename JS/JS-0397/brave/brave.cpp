#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],pre[N],y,pos,m[2],f=1,to;
long long r,b,pwr;
bool flag=true;
void solve(){
    for(int i=1;i<=q;i++){
        cin>>b>>y>>r;
        r-=x[1]-y;
        if(r<0){
            cout<<b<<' ';
            continue;
        }
        for(int j=1;j<=n;j++){
            if(b<a[j]||x[j]-x[1]>r){
                break;
            }
            b+=a[j];
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        if(c>=15&&c<=17){
            solve();
            continue;
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            f=1;
            pos=upper_bound(x+1,x+n+1,y)-x;
            pos-=1;
            m[0]=pos+1;
            m[1]=pos;
            if(x[pos]==y){
                if(a[pos]<=b){
                    m[0]--;
                }else{
                    f=f^1;
                    m[0]--;
                    m[1]--;
                }
            }
            pwr=b;
            while(r>0){
                if(f) to=m[f]+1;
                else to=m[f]-1;
                if(to>n||to<=0){
                    break;
                }
                r-=1LL*abs(y-x[to]);
                y=x[to];
                if(r<0) break;
                if(pwr>=a[to]){
                    if(f) m[1]++;
                    else m[0]--;
                    pwr+=a[to];
                }else{
                    f=f^1;
                }
            }
            cout<<pwr<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
