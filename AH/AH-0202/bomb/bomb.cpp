#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
long long a[N],b[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<=q;i++)
        {
            int x,y;
            cin>>x>>y;
        }
        sort(a+1,a+1+n);
        cout<<a[n+1/2]<<'\n';
    }
    return 0;
}
