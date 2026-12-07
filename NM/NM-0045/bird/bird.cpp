#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >>c >>t;
    int n,q;
    for (int i = 1;i <= n;i++){
        cin >> n >>q;
        int a;
        for (int i = 1;i <= n;i++)
            cin >> a;
        cout << q%1000000007 << "\n";
    }
    return 0;
}
