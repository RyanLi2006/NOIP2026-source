#include <bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5005],mp[5005],b[5005],sum;
void dfs(int x) {
    if (x==n+1) {
        int f=0,s=0;
        for (int i=1;i<=n;i++) {
            s+=b[i];
            for (int j=i;j<=n;j++) {
                if (b[i]==b[j]) {
                    for (int k=i+1;k<=j-1;k++) {
                        if (b[k]<i||b[k]>j) f=1;         
                    }
                }
            }
        }
        if (!f) sum+=pow(p,s);
    }
    for (int i=(a[x]==0?0:1);i<=n;i++) {
        b[x]=i;
        dfs(x+1);
    }
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >>c>>t;
    while (t--) {
        cin >>n>>p;
        sum=0;
        for (int i=1;i<=n;i++) cin >>a[i];
        dfs(1);
        cout <<sum<<"\n";
    }
    return 0;
}
// g++ bird.cpp -o bird -std=c++14 -O2 -Wall -Wextra -Wshadow      