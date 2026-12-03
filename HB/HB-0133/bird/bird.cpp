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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
}

const int N=5000+Tianyi;
const int Mod=1e9+7;

int a[N];

int c,t;
int n,p;
int main(){
    fileio();
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }cout<<rand()%Mod<<"\n";
    }
    return 0;
}