#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int C,t;
long long n,q;
long long a[N];
long long x[N];
bool zuo=1;
bool you=1;
long long mxx=-1;
long long mnx=1e9+10;
long long ch(long long o){
    for(long long i=1;i<=n;i++){
        if(x[i]==o) return a[i];
        if(x[i]>o) return 0;
    }
    return 0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>t;
    for(int c=1;c<=t;c++){
        cin>>n>>q;
        mxx=-1;
        for(long long i=1;i<=n;i++) cin>>a[i];
        for(long long i=1;i<=n;i++){
            cin>>x[i];
            mxx=max(mxx,x[i]);
            mnx=min(mnx,x[i]);
        }
        long long b,y,r;
        for(long long i=1;i<=q;i++){
            bool flag=0;
            cin>>b>>y>>r;
            long long s=1;
            for(long long j=1;j<=r;j++){
                if(y>mxx && c>0){
                    cout<<b<<' ';
                    flag=1;
                    break;
                }
                if(y<mnx && c<0){
                    cout<<b<<' ';
                    flag=1;
                    break;
                }
                if(!zuo && !you){
                    cout<<b<<' ';
                    flag=1;
                    break;
                }
//                cout<<y<<endl;
                y+=s;
                long long now=ch(y);
                if(now>b){
                    if(s>0) you=0;
                    else zuo=0;
                    s*=-1;
                    
                }
                else b+=now;
            }
            zuo=1;
            you=1;
            if(!flag) cout<<b<<' ';
            
        }
        cout<<endl;
    }
    return 0;
}