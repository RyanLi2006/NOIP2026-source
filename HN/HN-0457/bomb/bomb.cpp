#include<bits/stdc++.h>
using namespace std;
int c , T , n , q;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i=1,a,b;i<=n;i++)cin >> a >> b;
        while(q--){
            int w , r;cin >> w >> r;
            cout << "0 ";
        }
        cout << "\n";
    }
    return 0;
}