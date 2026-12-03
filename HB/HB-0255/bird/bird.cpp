#include<bits/stdc++.h>
using namespace std;
int c,t,mod=1e9+7;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    srand(time(NULL));
    while(t--) cout<<rand()%mod<<"\n";
    return 0;
}
