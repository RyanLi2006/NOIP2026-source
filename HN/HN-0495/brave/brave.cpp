#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+10;
int c;
int n,q;
int a[maxn],x[maxn];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,R;
        cin>>b>>y>>R;
        int pos=lower_bound(x+1,x+1+n,y)-x-1;
        int sum=0;
        int l=pos,r=pos+1;
        bool f=1;
        while(l>=1||r<=n){
            if((r>n&&f==1)||(l<1&&f==0)||(a[l]>b&&a[r]>b)){
                break;
            }
            if(sum>R)break;
            if(f){
                sum+=x[r]-y;
                y=x[r];
                if(sum>R)break;
                if(b>=a[r]&&r<=n){
                    b+=a[r];
                    r++;
                }else{
                    f=0;
                    continue;
                }
            }else{
                sum+=y-x[l];
                y=x[l];
                if(sum>R)break;
                if(b>=a[l]&&l>=1){
                    if(sum>R)break;
                    b+=a[l];
                    l--;
                }else{
                    f=1;
                    continue;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}