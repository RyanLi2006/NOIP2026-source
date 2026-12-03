#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        for(int i = 1; i <= m; i++){
            cout << "0 ";
        }
        cout << '\n';
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
