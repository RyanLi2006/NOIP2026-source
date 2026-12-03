#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e3+10;
ll mod=1e9+7;
ll n,p;
int a[N];
int c[N][N],b[N];
ll ksm(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1) res*=x;
        x*=x;
        y>>=1;
    }
    return res;
}
void solve(){
    cin>>n>>p;
    int L=1;
    ll o=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        c[i][L]=a[i];
        o+=a[i];
    }
    ll num=ksm(p,o);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) b[j]=a[j];
        for(int l=0;l<i;l++){
            for(int r=0;r<n-i+1;r++){

                for(int j=i-l;j<=i+r;j++) b[j]=a[i];
//                for(int q=1;q<=n;q++) cout<<b[q]<<" ";
//                cout<<"\n";
                bool vis=1;
                for(int k=1;k<=L;k++){
                    bool vi=1;
                    for(int j=1;j<=n;j++){
                        if(b[j]!=c[j][k]){
                            vi=0;
                            break;
                        }
                    }
                    if(vi){
                        vis=0;
                        break;
                    }
                }
                if(vis){
                    ll sum=0;
                    L++;
                    for(int j=1;j<=n;j++){
                        c[j][L]=b[j];
                        sum+=b[j];
                    }
                    num+=ksm(p,sum);
                }
            }
        }
    }
    cout<<num<<"\n";
//    cout<<"################\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
