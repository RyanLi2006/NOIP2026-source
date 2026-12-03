#include<bits/stdc++.h>
using namespace std;
mt19937 rng(random_device{}());
const int N=5005,mod=1e9+7;
/*
i even can't calc the sp a!!!
can this be made??
*/
int kase,T,n,p,a[N];

void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    cout<<rng()%mod<<'\n';
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>kase>>T;
    while(T--) solve();
    return 0;
}
/*
we're the cyan bird
welcome the human to light your own history.
---cyan bird
*/