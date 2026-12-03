#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
int n,q,c,t;
ll a[maxn],x[maxn];
bool killed[maxn];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            memset(killed,0,sizeof(killed));
            ll ans=b;
            int fx=1;
            ll pos=y;
            if(pos>x[n]){
                cout<<ans<<" ";
                continue;
            }
            int left=0,right=0;
            if(pos>x[1]){
                left=lower_bound(x+1,x+1+n,pos)-x-1;
            }
            right=left+1;
            bool f=0;
            while(r){
                if(ans<a[right]&&ans<a[left]){
                    cout<<ans<<" ";
                    f=1;
                    break;
                }
                if(fx==1){
                    if(right>n||x[right]-pos>r){
                        cout<<ans<<" ";
                        f=1;
                        break;
                    }
                    r-=x[right]-pos;
                    pos=x[right];
                    if(ans>=a[right]){
                        if(!killed[right]){
                            killed[right]=1;
                            ans+=a[right];
                            right++;
                        }else{
                            right++;
                        }
                    }else{
                        fx=-1;
                    }
                }else{
                    if(left<=0||pos-x[left]>r){
                        cout<<ans<<" ";
                        f=1;
                        break;
                    }
                    r-=pos-x[left];
                    pos=x[left];
                    if(ans>=a[left]){
                        if(!killed[left]){
                            killed[left]=1;
                            ans+=a[left];
                            left--;
                        }else{
                            left--;
                        }
                    }else{
                        fx=1;
                    }
                }
            }
            if(f) continue;
            cout<<ans<<" ";
        }
        cout<<'\n';
    }
    return 0;
}