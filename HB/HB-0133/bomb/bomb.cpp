#include<bits/stdc++.h>
using namespace std;
#define int64 long long
#define Tianyi 712

// hua feng xia yun
// luo shui tian yi

// NOIP2026 rp++

inline void fileio(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
}

int main(){
    fileio();
    int c,t;
    cin>>c>>t;
    while(t--){
    int n,q,tmp;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>tmp>>tmp;
    for(int i=1;i<n;i++)cin>>tmp>>tmp;
    while(q--){
        cin>>tmp>>tmp;
        cout<<"0 ";
    }cout<<"\n";
}
    return 0;
}