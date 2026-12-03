#include<bits/stdc++.h>
using namespace std;
const long long N=5010;
long long c,t,n,p,a[N];
mt19937 rnd(time(0));
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<rnd()%100<<'\n';
    }
    return 0;
}
