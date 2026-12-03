#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pi pair<int,int>
#define fi first
#define se second
int c,T,n,q,a[2010101],b[2010101],bj[2010101];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        while(q--){
            memset(bj,0,sizeof bj);
            int gjl,x,t;
            cin>>gjl>>x>>t;
            int wz=upper_bound(b+1,b+1+n,x)-b;
            if(wz==n+1){
                cout<<gjl<<" ";
                continue;
            }
            int fx=1,js=0;
            while(1){
                if(t<abs(b[wz]-x)||wz<1||wz>n||js==2){
                    cout<<gjl<<" ";
                    break;
                }
                t-=b[wz]-x;
                x=b[wz];
                if(!bj[wz]){
                    if(gjl>=a[wz]){
                        gjl+=a[wz];
                        bj[wz]=1;
                        js=0;
                    }
                    else{
                        fx=-fx;
                        js++;
                    }
                }
                if(fx==-1){
                    wz--;
                }
                else{
                    wz++;
                }
            }

        }
        cout<<"\n";
    }
    return 0;
}
