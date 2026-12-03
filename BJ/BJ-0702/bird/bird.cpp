# include <bits/stdc++.h>
using namespace std;
int a[10], q = 1e9+7;

int qpow(int a,int b){
    int res =  1;
    while (b){
        if (b & 1) res = res * a % p;
        a = a * a % p;
        b >>= 1;
    }
    return res;
}


int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(0));
    int c, t;
    cin >> c >> t;
    while (t--){
        int n, p;
        cin >> n >> p;
        for (int i=1;i<=n;i++){
            cin >> a[i];
        }
        cout << rand() % p;
    }
    return 0;
}
