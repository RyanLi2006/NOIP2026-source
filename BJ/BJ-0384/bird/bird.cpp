#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N =5005;
ll c,t,n,p,a[N],ans;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        ans = 0;
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        cout << pow(p,(n-1）*(n*n-n-1)) << '\n';
    }
    return 0;
}