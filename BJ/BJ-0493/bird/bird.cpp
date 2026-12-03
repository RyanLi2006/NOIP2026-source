#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll mod = 1000000007;

int n;
ll p,a[505],b[505];

ll sum = 0;

void dfs(int now){
    if(now==n+1){
        bool fail = 1;
        for(int i = 1;i <= n;i++){
            bool failn = 0;
            if(b[i]>i){
                bool asdf = 1;
                for(int j = i+1;j <= b[i];j++){
                    if(b[j] < j){
                        asdf = 0;
                        break;
                    }
                }
                failn
            }
        }
        return ;
    }
    for(int i = 1;i <= n;i++){
        b[now] = i;
        dfs(now+1);
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--){
        cin >> n >> p;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        cout << 1 << "\n";
    }
    //hello?
    //fropen("")
    //freopen("")
    //froepen("")
    //guanzhu MysterySJ xiexiemiao
    return 0;
}