#include <bits/stdc++.h>
using namespace std;

int a[500010],b[500010],n;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> n;
    for (int i=1;i<=n;i++)
        cin >> a[i];
    for (int i=1;i<=n;i++)
        cin >> b[i];
    for(int i=1;i<=n;i++){
        if(a[i]!=b[i]){
            cout << 0 << endl;
            cout << a[i] << ' ' << b[i] << ' ' << i;
            return 0;
        }
    }
    cout << 1;
    return 0;
}