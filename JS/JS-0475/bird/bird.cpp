#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define bug cout<<"lb"<<'\n'
const int maxn=5e4+10,INF=0x3f3f3f3f;
const int P=1e9+7;
int a[maxn];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        int s=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=0)s++;
        }
        int ans=0;
        for(int i=s;i<=pow(n,n);i++){
            ans+=(int)pow(p,i);
            ans%=P;
        }
        cout<<ans%P<<'\n';
    }
    return 0;
}
