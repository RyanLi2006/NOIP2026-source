#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            ans+=pow(p,a[i]);
            ans%=1000000007;
        }
    }
    return 0;
}
