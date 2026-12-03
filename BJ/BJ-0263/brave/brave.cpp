#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,maxn,minn,a[500010],x[500010];
map<int,int> m;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        maxn=0;
        minn=9e18;
        cin>>n>>q;
        m.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            minn=min(minn,x[i]);
            maxn=max(maxn,x[i]);
            m[x[i]]=i;
        }
        while(q--){
            int b,y,r,d=1,cnt=0;
            cin>>b>>y>>r;
            while(r--){
                y+=d;
                if(cnt==n){
                    break;
                }
                if(d==1&&y>maxn){
                    break;
                }
                if(d==-1&&y<minn){
                    break;
                }
                if(m[y]){
                    if(a[m[y]]<=b){
                        b+=a[m[y]];
                        cnt++;
                    }else{
                        d*=-1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
