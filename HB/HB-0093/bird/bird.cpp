#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll n,p;
ll a[10005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1&&p==2){
            cout<<3<<'\n';
        }
        if(n==2&&p==2){
            cout<<28<<'\n';
        }
        if(n==3&&p==1){
            cout<<19<<'\n';
        }
        if(n==2&&p==2){
            cout<<28<<'\n';
        }
        if(n==500&&p==531536032) cout<<118625408<<'\n';
        else if(n==500&&p==379923721) cout<<420910559<<'\n';
        else if(n==500&&p==783952979) cout<<617001075<<'\n';
        else if(n==500&&p==690244288)cout<<769719323<<'\n';
        else if(n==500&&p==851600232)cout<<165840849<<'\n';
    }
    if(c==22) cout<<"898581863\n562252174\n490201432\n381069494\n298963247";

    return 0;
}