#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)

using namespace std;

const int N=1e5+5;
int n,c;
int a[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=1;i<=5;i++) a[i]=i;
    cout<<lower_bound(a+1,a+5+1,3)-a<<'\n';
    cout<<upper_bound(a+1,a+5+1,3)-a<<'\n';
    return 0;
}