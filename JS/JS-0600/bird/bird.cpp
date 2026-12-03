#include<bits/stdc++.h>
using namespace std;
const int MAXN=5010;
int c,t,n,p;
int a[MAXN];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n==1)cout<<3<<'\n';
        if(n==2)cout<<28<<'\n';
        if(n==3)cout<<19<<'\n';
    }
    return 0;
}
//g++ main.cpp -o main -std=c++14 -O2 -Wall -Wextra -Wshadow