#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
const int P=1e9+7;
int a[N];
int n;
bool memf2;
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n;
    a[0]=1,a[1]=1;
    for(int i=2;i<=n;i++)
        a[i]=a[i-1]+a[i-2];
    cout<<a[n];
    if(a[n]>1e9) cout<<'!';
    return 0;
}