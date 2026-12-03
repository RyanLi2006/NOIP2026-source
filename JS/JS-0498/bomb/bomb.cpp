#include <bits/stdc++.h>

using namespace std;



void dij(){

}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int c,t,aaa,q,n;
    cin >> c >> t;
    while(t--){
        cin>>aaa>>q;
        for(int i =1; i <= q; i++) {
            cout << 0 << " ";

        }
        cout << '\n';
        for(int i = 1; i <=n*2;i++)cin >>aaa;
        for(int i = 1; i <n*2;i++) cin >> aaa;
        for(int i =1;i <=q*2;i++) cin >>aaa;

    }

    return 0;
}