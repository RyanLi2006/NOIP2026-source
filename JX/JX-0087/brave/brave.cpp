#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int a[N],x[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q,b,y,r,state=1;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            state=1;
            int pos=lower_bound(x+1,x+1+n,y)-x;
            if(pos>n){
                cout<<b<<' ';continue;
            }
            //int T=0;
            //if(b==6) T=1;
            int jobl=pos-1,jobr=pos,now=y,s=0;
            while(r){
                //if(T) cout<<r<<"! ";
                if(s==2) break;
                if(state){
                    if(jobr>n) break;
                    if(x[jobr]-now<=r&&a[jobr]<=b){
                        r=r-(x[jobr]-now);
                        b+=a[jobr];
                        now=x[jobr];
                        jobr++;
                        s=0;
                    }
                    else if(a[jobr]>b){
                        r=r-(x[jobr]-now);
                        now=x[jobr];
                        state=0;
                        s++;
                    }
                    else{
                        break;
                    }
                }
                else{
                    if(!jobl) break;
                    if(now-x[jobl]<=r&&a[jobl]<=b){
                        r=r-(now-x[jobl]);
                        b+=a[jobl];
                        now=x[jobl];
                        jobl--;
                        s=0;
                    }
                    else if(a[jobl]>b){
                        r=r-(now-x[jobl]);
                        now=x[jobl];
                        state=1;
                        s++;
                    }
                    else{
                        break;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
