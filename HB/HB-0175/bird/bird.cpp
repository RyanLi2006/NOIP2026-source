#include<bits/stdc++.h>
using namespace std;
int a[10000];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,p;
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << pow(p,n) << '\n';
    }
}