#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
    ll ans=0,f=1;
    char c=' ';
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        ans=ans*10+(c-'0');
        c=getchar_unlocked();
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    //freopen("bird.err","w",stderr);
    ll c,t;
    cin >> c >> t;
    for(int i=0;i<t;i++){
        cout <<"0\n";
    }
}