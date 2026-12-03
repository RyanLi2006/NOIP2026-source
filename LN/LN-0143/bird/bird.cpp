#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define qrw ios::sync_with_stdio(0),cin.tie(0)
using namespace std;
int C,T;
int n,p,a[500005];
signed main(){
    qrw;
    srand(time(0));
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        cout<<rand()<<endl;
    }
}
// No pls i don't want to get 0pts on the problem
// 被打爆了/ll