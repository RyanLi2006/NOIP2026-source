#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N],xx[N];
int a_tmp[N],x_tmp[N],xx_tmp[N];
int b,y,r;
vector<int>changed;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];a_tmp[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            xx[n+1-i]=-x[i];
            x_tmp[i]=x[i],xx_tmp[n+1-i]=xx[n+1-i];
        }
        for(int i=1;i<=q;i++){
            for(auto j:changed){
                a[j]=a_tmp[j];
                x[j]=x_tmp[j];
                xx[j]=xx_tmp[j];
            }
            changed.clear();
            cin>>b>>y>>r;
            bool mode=0,isok=0;
            bool did=1;
            while(1){
                int flag=0;
                if(!isok){
                    for(int j=1;j<=n;j++){
                        if(x[j]==y){
                            flag=j;break;
                        }
                    }
                    isok=1;
                }
                if(!flag){
                    if(!mode)flag=upper_bound(x+1,x+n+1,y)-x;
                    else flag=n+1-(upper_bound(xx+1,xx+n+1,-y)-xx);
                }
                if(flag>=n+1||flag<=0){
                    break;
                }
                int dis=llabs(x[flag]-y);
                if(dis>r){
                    break;
                }
                r-=dis;y=x[flag];
                if(b>=a[flag]){
                    b+=a[flag];
                    a[flag]=0;
                    xx[flag]=1e9+7;
                    x[flag]=-1e9-7;
                    changed.push_back(flag);did=1;
                }else{
                    if(!did)break;
                    did=0;
                    mode^=1;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}